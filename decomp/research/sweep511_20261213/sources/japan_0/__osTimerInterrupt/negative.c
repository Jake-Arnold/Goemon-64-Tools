#include <PR/os.h>
#include <PR/os_internal.h>

extern OSTimer *__osTimerList;
extern OSTime __osInsertTimer(OSTimer *);
extern void __osSetTimerIntr(OSTime);
extern u32 D_801CF9D0_1D05D0;

void __osTimerInterrupt(void) {
    OSTimer *entry;
    u32 now;
    u32 elapsed;

    if (!(__osTimerList->next == __osTimerList)) {
        return;
    }
    for (;;) {
        entry = __osTimerList->next;
        if (entry == __osTimerList) {
            __osSetCompare(0);
            D_801CF9D0_1D05D0 = 0;
            break;
        }
        now = osGetCount();
        elapsed = now - D_801CF9D0_1D05D0;
        D_801CF9D0_1D05D0 = now;
        if (elapsed < entry->value) {
            entry->value -= elapsed;
            __osSetTimerIntr(entry->value);
            break;
        }
        entry->prev->next = entry->next;
        entry->next->prev = entry->prev;
        entry->next = NULL;
        entry->prev = NULL;
        if (entry->mq) {
            osSendMesg(entry->mq, entry->msg, OS_MESG_NOBLOCK);
        }
        if (entry->interval) {
            entry->value = entry->interval;
            __osInsertTimer(entry);
        }
    }
}
