#include <PR/os.h>
#include <PR/os_internal.h>

extern OSTimer *D_8007A350_7AF50;
extern OSTime __osInsertTimer(OSTimer *);
extern void __osSetTimerIntr(OSTime);
extern u32 D_801CA2A0_1CAEA0;

void __osTimerInterrupt(void) {
    OSTimer *entry;
    u32 now;
    u32 elapsed;

    if (!(D_8007A350_7AF50->next == D_8007A350_7AF50)) {
        return;
    }
    for (;;) {
        entry = D_8007A350_7AF50->next;
        if (entry == D_8007A350_7AF50) {
            __osSetCompare(0);
            D_801CA2A0_1CAEA0 = 0;
            break;
        }
        now = osGetCount();
        elapsed = now - D_801CA2A0_1CAEA0;
        D_801CA2A0_1CAEA0 = now;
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
