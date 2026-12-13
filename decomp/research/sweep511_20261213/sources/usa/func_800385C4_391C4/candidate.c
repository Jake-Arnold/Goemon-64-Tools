typedef struct Buffer {
    struct Buffer *next, *prev;
    int reserved;
    unsigned age;
} Buffer;
typedef struct { int reserved; Buffer *busy, *free; } Cache;
extern unsigned D_8006E230_6EE30, D_8006E234_6EE34;
extern Cache D_80171FB8_172BB8;
extern char D_80172858_173458[];
extern void alLink(Buffer *, Buffer *);
extern void alUnlink(Buffer *);
extern int osRecvMesg(void *, void **, int);

void func_800385C4_391C4(void) {
    unsigned i;
    void *message;
    Buffer *item;
    Buffer *next;

    for (i = 0; i < D_8006E234_6EE34; i++) {
        osRecvMesg(D_80172858_173458, &message, 0);
    }
    for (item = D_80171FB8_172BB8.busy; item; item = next) {
        Buffer *after = item->next;
        next = after;
        if (item->age + 1 < D_8006E230_6EE30) {
            if (item == D_80171FB8_172BB8.busy) D_80171FB8_172BB8.busy = item->next;
            alUnlink(item);
            if (D_80171FB8_172BB8.free) {
                alLink(item, D_80171FB8_172BB8.free);
            } else {
                D_80171FB8_172BB8.free = item;
                item->next = 0;
                item->prev = 0;
            }
        }
    }
    D_8006E234_6EE34 = 0;
    D_8006E230_6EE30++;
}
