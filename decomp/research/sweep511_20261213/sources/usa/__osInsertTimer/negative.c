#include <PR/os.h>
#include <PR/os_internal.h>

extern OSTimer *D_8007A350_7AF50;
extern OSTime __osInsertTimer(OSTimer *);
extern void __osSetTimerIntr(OSTime);

OSTime __osInsertTimer(OSTimer *entry) {
    OSTimer *it;
    OSTime ticks;
    u32 mask;

    mask = __osDisableInt();
    it = D_8007A350_7AF50->next;
    ticks = entry->value;
    for (; it != D_8007A350_7AF50 && ticks > it->value; it = it->next) {
        ticks -= it->value;
    }
    entry->value = ticks;
    if (!(it != D_8007A350_7AF50)) {
        it->value -= ticks;
    }
    entry->next = it;
    entry->prev = it->prev;
    it->prev->next = entry;
    it->prev = entry;
    __osRestoreInt(mask);
    return ticks;
}
