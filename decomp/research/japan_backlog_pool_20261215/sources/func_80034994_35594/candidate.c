typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
typedef struct Link { struct Link *next; struct Link *prev; s32 pad[6]; u16 priority; } Link;
extern Link *D_80072E08_73A08;

Link *func_80034994_35594(Link *arg0) {
    Link *before;
    Link *tail;
    Link *cur;
    Link *first;
    Link *prev;

    first = NULL;
    if (arg0 == NULL) return NULL;
    cur = arg0->next;
    if (cur && cur->priority >= arg0->priority) {
        do {
            if (!first && arg0->priority == cur->priority) {
                first = cur;
                prev = cur->prev;
            }
            tail = cur;
            cur = cur->next;
        } while (cur && cur->priority >= arg0->priority);
        if (first) {
            before = arg0->prev;
            tail->next = arg0;
            arg0->prev = tail;
            prev->next = cur;
            if (cur) cur->prev = prev;
            if (before == arg0) {
                D_80072E08_73A08 = first;
                first->prev = first;
            } else {
                before->next = first;
                first->prev = before;
            }
        }
    }
    return arg0;
}
