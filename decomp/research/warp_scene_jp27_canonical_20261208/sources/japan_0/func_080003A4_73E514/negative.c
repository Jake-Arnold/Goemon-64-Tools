typedef struct { int phase; int timer; void *child; } FadeState;
typedef struct { char reserve[0x5c]; FadeState st; } FadeActor;
extern void *func_08000254_73E3C4(void *,int,int,int,int,int,int,int);
extern int func_08000374_73E4E4(void *);
extern void func_0800037C_73E4EC(void *);
void func_080003A4_73E514(FadeActor *self, int unused) {
    FadeState *s = &self->st;
    switch (s->phase) {
        case 0:
            s->child = func_08000254_73E3C4(self,255,30,30,149,10,10,15);
            s->phase++;
            break;
        case 1:
            if (!func_08000374_73E4E4(s->child)) {
                s->timer = 20;
                s->phase++;
            }
            break;
        case 2:
            { if (s->timer--) break; else { s->phase = 0; func_0800037C_73E4EC(s->child); } }
            break;
    }
 done: ;
}
