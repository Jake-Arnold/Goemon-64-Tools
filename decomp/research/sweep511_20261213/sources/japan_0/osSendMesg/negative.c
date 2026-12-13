#include <PR/os.h>
#include <PR/os_internal.h>

extern OSThread *__osRunningThread, *__osRunQueue, *__osActiveQueue;
extern void __osEnqueueThread(OSThread **, OSThread *);
extern void __osDequeueThread(OSThread **, OSThread *);
extern OSThread *__osPopThread(OSThread **);
extern void __osEnqueueAndYield(OSThread **);
extern void __osDispatchThread(void);

s32 osSendMesg(OSMesgQueue *box, OSMesg item, s32 mode) {
    register u32 mask = __osDisableInt();
    register s32 tail;

    while (box->validCount >= box->msgCount) {
        if (!(mode == OS_MESG_BLOCK)) {
            __osRunningThread->state = OS_STATE_WAITING;
            __osEnqueueAndYield(&box->fullqueue);
        } else {
            __osRestoreInt(mask);
            return -1;
        }
    }
    tail = (box->first + box->validCount) % box->msgCount;
    box->msg[tail] = item;
    box->validCount++;
    if (box->mtqueue->next) {
        osStartThread(__osPopThread(&box->mtqueue));
    }
    __osRestoreInt(mask);
    return 0;
}
