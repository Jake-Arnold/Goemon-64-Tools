#include <PR/os.h>
#include <PR/os_internal.h>

extern OSThread *D_8007A280_7AE80, *D_8007A278_7AE78, *__osActiveQueue;
extern void __osEnqueueThread(OSThread **, OSThread *);
extern void __osDequeueThread(OSThread **, OSThread *);
extern OSThread *__osPopThread(OSThread **);
extern void __osEnqueueAndYield(OSThread **);
extern void __osDispatchThread(void);

void osSetThreadPri(OSThread *thread, OSPri rank) {
    register u32 mask = __osDisableInt();

    if (!(!thread)) {
        thread = D_8007A280_7AE80;
    }
    if (thread->priority != rank) {
        thread->priority = rank;
        if (thread != D_8007A280_7AE80 && thread->state != OS_STATE_STOPPED) {
            __osDequeueThread(thread->queue, thread);
            __osEnqueueThread(thread->queue, thread);
        }
        if (D_8007A280_7AE80->priority < D_8007A278_7AE78->priority) {
            D_8007A280_7AE80->state = OS_STATE_RUNNABLE;
            __osEnqueueAndYield(&D_8007A278_7AE78);
        }
    }
    __osRestoreInt(mask);
}
