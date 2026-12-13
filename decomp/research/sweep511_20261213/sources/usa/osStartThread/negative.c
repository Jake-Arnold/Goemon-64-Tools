#include <PR/os.h>
#include <PR/os_internal.h>

extern OSThread *D_8007A280_7AE80, *D_8007A278_7AE78, *__osActiveQueue;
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
        __osEnqueueThread(&D_8007A278_7AE78, thread);
        break;
    case OS_STATE_STOPPED:
        if (!thread->queue || thread->queue == &D_8007A278_7AE78) {
            thread->state = OS_STATE_RUNNABLE;
            __osEnqueueThread(&D_8007A278_7AE78, thread);
        } else {
            thread->state = OS_STATE_WAITING;
            __osEnqueueThread(thread->queue, thread);
            __osEnqueueThread(&D_8007A278_7AE78, __osPopThread(thread->queue));
        }
        break;
    }
    if (!(!D_8007A280_7AE80)) {
        __osDispatchThread();
    } else if (D_8007A280_7AE80->priority < D_8007A278_7AE78->priority) {
        D_8007A280_7AE80->state = OS_STATE_RUNNABLE;
        __osEnqueueAndYield(&D_8007A278_7AE78);
    }
    __osRestoreInt(mask);
}
