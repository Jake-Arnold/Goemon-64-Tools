typedef struct { int phase; int timer; void *child; } FadeState;
typedef struct { char reserve[0x5c]; FadeState st; } FadeActor;
extern void *func_08001490_739B60(void *,int,int,int,int,int,int,int);
extern int func_080015B0_739C80(void *);
extern void func_080015B8_739C88(void *);
void func_08001168_739838(FadeActor *self, int unused) {
    FadeState *s = &self->st;
    switch (s->phase) {
        case 0:
            s->child = func_08001490_739B60(self,255,30,30,149,10,10,15);
            s->phase++;
            break;
        case 1:
            if (!func_080015B0_739C80(s->child)) {
                s->timer = 20;
                s->phase++;
            }
            break;
        case 2:
            { if (s->timer--) break; else { s->phase = 0; func_080015B8_739C88(s->child); } }
            break;
    }
 done: ;
}
