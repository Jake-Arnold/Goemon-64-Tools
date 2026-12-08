typedef struct { int phase; int timer; void *child; } FadeState;
typedef struct { char reserve[0x5c]; FadeState st; } FadeActor;
extern void *func_08000254_73A0F4(void *,int,int,int,int,int,int,int);
extern int func_08000374_73A214(void *);
extern void func_0800037C_73A21C(void *);
void func_080003A4_73A244(FadeActor *self, int unused) {
    FadeState *s = &self->st;
    switch (s->phase) {
        case 0:
            s->child = func_08000254_73A0F4(self,255,30,30,150,10,10,15);
            s->phase++;
            break;
        case 1:
            if (!func_08000374_73A214(s->child)) {
                s->timer = 20;
                s->phase++;
            }
            break;
        case 2:
            { if (s->timer--) break; else { s->phase = 0; func_0800037C_73A21C(s->child); } }
            break;
    }
 done: ;
}
