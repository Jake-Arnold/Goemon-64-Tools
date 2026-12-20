/* A small IDO scheduling test. The same callback and slot are used in each form. */
typedef struct { int pad[10]; int item[5]; } Slots;
extern int release(int);
extern void done(Slots *);
void separate(Slots *p) {
    int i;
    for (i = 0; i < 1; i++) {
        p->item[i] = release(p->item[i]);
    }
    done(p);
}
void compact(Slots *p) {
    int i;
    for (i = 0; i < 1; i++) { p->item[i] = release(p->item[i]); }
    done(p);
}
void explicit_step(Slots *p) {
    int i = 0;
    while (i < 1) {
        p->item[i] = release(p->item[i]);
        i++;
    }
    done(p);
}
void post_test(Slots *p) {
    int i = 0;
    do {
        p->item[i] = release(p->item[i]);
        i++;
    } while (i < 1);
    done(p);
}
