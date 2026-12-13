#include <PR/os.h>
#include <PR/os_internal.h>

extern OSTimer *__osTimerList;
extern OSTime __osInsertTimer(OSTimer *);
extern void __osSetTimerIntr(OSTime);

OSTime __osInsertTimer(OSTimer *entry) {
    OSTimer *it;
    OSTime ticks;
    u32 mask;

    mask = __osDisableInt();
    it = __osTimerList->next;
    ticks = entry->value;
    for (; it != __osTimerList && ticks > it->value; it = it->next) {
        ticks -= it->value;
    }
    entry->value = ticks;
    if (!(it != __osTimerList)) {
        it->value -= ticks;
    }
    entry->next = it;
    entry->prev = it->prev;
    it->prev->next = entry;
    it->prev = entry;
    __osRestoreInt(mask);
    return ticks;
}
