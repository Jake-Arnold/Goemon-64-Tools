#include <PR/os.h>
#include <PR/os_internal.h>

extern OSThread *__osRunningThread, *D_8007A278_7AE78, *__osActiveQueue;
extern void __osEnqueueThread(OSThread **, OSThread *);
extern void __osDequeueThread(OSThread **, OSThread *);
extern OSThread *__osPopThread(OSThread **);
extern void __osEnqueueAndYield(OSThread **);
extern void __osDispatchThread(void);

typedef struct { OSMesgQueue *queue; OSMesg value; } Event;
extern Event D_801C8B20_1C9720[];

void __osLeoResume(void) {
    Event *event = &D_801C8B20_1C9720[8];
    OSMesgQueue *queue = event->queue;
    int slot;

    if (!queue || queue->validCount >= queue->msgCount) return;
    {
        slot = (queue->first + queue->validCount) % queue->msgCount;
        queue->msg[slot] = event->value;
        queue->validCount++;
        if (!(queue->mtqueue->next)) {
            __osEnqueueThread(&D_8007A278_7AE78, __osPopThread(&queue->mtqueue));
        }
    }
}
