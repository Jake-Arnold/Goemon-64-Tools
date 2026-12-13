typedef struct Buffer {
    struct Buffer *next, *prev;
    int reserved;
    unsigned age;
} Buffer;
typedef struct { int reserved; Buffer *busy, *free; } Cache;
extern unsigned D_80073D10_74910, D_80073D14_74914;
extern Cache D_80177798_178398;
extern char D_80177F98_178B98[];
extern void alLink(Buffer *, Buffer *);
extern void alUnlink(Buffer *);
extern int osRecvMesg(void *, void **, int);

void func_80038234_38E34(void) {
    unsigned i;
    void *message;
    Buffer *item;
    Buffer *next;

    for (i = 0; i < D_80073D14_74914; i++) {
        osRecvMesg(D_80177F98_178B98, &message, 0);
    }
    for (item = D_80177798_178398.busy; item; item = next) {
        Buffer *after = item->next;
        next = after;
        if (item->age + 1 < D_80073D10_74910) {
            if (item == D_80177798_178398.busy) D_80177798_178398.busy = item->next;
            alUnlink(item);
            if (D_80177798_178398.free) {
                alLink(item, D_80177798_178398.free);
            } else {
                D_80177798_178398.free = item;
                item->next = 0;
                item->prev = 0;
            }
        }
    }
    D_80073D14_74914 = 0;
    D_80073D10_74910++;
}
