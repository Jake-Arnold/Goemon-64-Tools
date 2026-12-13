#include <PR/os.h>
#include <PR/os_internal.h>

extern OSTimer *D_8007A350_7AF50;
extern OSTime __osInsertTimer(OSTimer *);
extern void __osSetTimerIntr(OSTime);

int osSetTimer(OSTimer *entry, OSTime delay, OSTime period,
               OSMesgQueue *destination, OSMesg message) {
    OSTime remaining;

    entry->next = NULL;
    entry->prev = NULL;
    entry->interval = period;
    entry->value = delay ? delay : period;
    entry->mq = destination;
    entry->msg = message;
    remaining = __osInsertTimer(entry);
    if (!(D_8007A350_7AF50->next == entry)) {
        __osSetTimerIntr(remaining);
    }
    return 0;
}
