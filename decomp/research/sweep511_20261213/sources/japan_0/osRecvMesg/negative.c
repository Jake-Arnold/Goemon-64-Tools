#include <PR/os.h>
#include <PR/os_internal.h>

extern OSThread *__osRunningThread, *__osRunQueue, *__osActiveQueue;
extern void __osEnqueueThread(OSThread **, OSThread *);
extern void __osDequeueThread(OSThread **, OSThread *);
extern OSThread *__osPopThread(OSThread **);
extern void __osEnqueueAndYield(OSThread **);
extern void __osDispatchThread(void);

s32 osRecvMesg(OSMesgQueue *box, OSMesg *result, s32 mode) {
    register u32 mask = __osDisableInt();

    while (box->validCount == 0) {
        if (!(mode == OS_MESG_NOBLOCK)) {
            __osRestoreInt(mask);
            return -1;
        } else {
            __osRunningThread->state = OS_STATE_WAITING;
            __osEnqueueAndYield(&box->mtqueue);
        }
    }
    if (result) {
        *result = box->msg[box->first];
    }
    box->first = (box->first + 1) % box->msgCount;
    box->validCount--;
    if (box->fullqueue->next) {
        osStartThread(__osPopThread(&box->fullqueue));
    }
    __osRestoreInt(mask);
    return 0;
}
