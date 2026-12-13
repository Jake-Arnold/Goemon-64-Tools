#include <PR/os.h>
#include <PR/os_internal.h>

extern OSTimer *__osTimerList;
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
    if (!(__osTimerList->next == entry)) {
        __osSetTimerIntr(remaining);
    }
    return 0;
}
