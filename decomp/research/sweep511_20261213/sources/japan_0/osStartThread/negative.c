#include <PR/os.h>
#include <PR/os_internal.h>

extern OSThread *__osRunningThread, *__osRunQueue, *__osActiveQueue;
extern void __osEnqueueThread(OSThread **, OSThread *);
extern void __osDequeueThread(OSThread **, OSThread *);
extern OSThread *__osPopThread(OSThread **);
extern void __osEnqueueAndYield(OSThread **);
extern void __osDispatchThread(void);

void osStartThread(OSThread *thread) {
    register u32 mask = __osDisableInt();

    switch (thread->state) {
    case OS_STATE_WAITING:
        thread->state = OS_STATE_RUNNABLE;
        __osEnqueueThread(&__osRunQueue, thread);
        break;
    case OS_STATE_STOPPED:
        if (!thread->queue || thread->queue == &__osRunQueue) {
            thread->state = OS_STATE_RUNNABLE;
            __osEnqueueThread(&__osRunQueue, thread);
        } else {
            thread->state = OS_STATE_WAITING;
            __osEnqueueThread(thread->queue, thread);
            __osEnqueueThread(&__osRunQueue, __osPopThread(thread->queue));
        }
        break;
    }
    if (!(!__osRunningThread)) {
        __osDispatchThread();
    } else if (__osRunningThread->priority < __osRunQueue->priority) {
        __osRunningThread->state = OS_STATE_RUNNABLE;
        __osEnqueueAndYield(&__osRunQueue);
    }
    __osRestoreInt(mask);
}
