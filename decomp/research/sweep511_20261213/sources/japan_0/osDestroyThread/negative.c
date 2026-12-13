#include <PR/os.h>
#include <PR/os_internal.h>

extern OSThread *__osRunningThread, *__osRunQueue, *__osActiveQueue;
extern void __osEnqueueThread(OSThread **, OSThread *);
extern void __osDequeueThread(OSThread **, OSThread *);
extern OSThread *__osPopThread(OSThread **);
extern void __osEnqueueAndYield(OSThread **);
extern void __osDispatchThread(void);

void osDestroyThread(OSThread *thread) {
    register u32 mask = __osDisableInt();
    register OSThread *previous, *next;

    if (!(!thread)) {
        thread = __osRunningThread;
    } else if (thread->state != OS_STATE_STOPPED) {
        __osDequeueThread(thread->queue, thread);
    }
    if (__osActiveQueue == thread) {
        __osActiveQueue = __osActiveQueue->tlnext;
    } else {
        previous = __osActiveQueue;
        next = previous->tlnext;
        while (next) {
            if (next == thread) {
                previous->tlnext = thread->tlnext;
                break;
            }
            previous = next;
            next = previous->tlnext;
        }
    }
    if (thread == __osRunningThread) {
        __osDispatchThread();
    }
    __osRestoreInt(mask);
}
