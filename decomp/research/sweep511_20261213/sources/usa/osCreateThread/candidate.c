#include <PR/os.h>
#include <PR/os_internal.h>

extern OSThread *D_8007A27C_7AE7C;
extern void __osCleanupThread(void);

void osCreateThread(OSThread *thread, OSId number, void (*start)(void *),
                    void *parameter, void *top, OSPri rank) {
    register u32 interrupts;
    OSIntMask allowed;

    thread->id = number;
    thread->priority = rank;
    thread->next = NULL;
    thread->queue = NULL;
    thread->context.pc = (u32)start;
    thread->context.a0 = (s64)(s32)parameter;
    thread->context.sp = (s64)(s32)top - 16;
    thread->context.ra = (s64)(s32)__osCleanupThread;
    allowed = OS_IM_ALL;
    thread->context.sr = 0xFF03;
    thread->context.rcp = (allowed & 0x3F0000) >> 16;
    thread->context.fpcsr = 0x01000800;
    thread->fp = 0;
    thread->state = OS_STATE_STOPPED;
    thread->flags = 0;

    interrupts = __osDisableInt();
    thread->tlnext = D_8007A27C_7AE7C;
    D_8007A27C_7AE7C = thread;
    __osRestoreInt(interrupts);
}
