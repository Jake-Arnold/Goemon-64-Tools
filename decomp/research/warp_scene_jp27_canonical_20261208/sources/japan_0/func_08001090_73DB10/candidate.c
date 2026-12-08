typedef struct { int phase; int timer; void *child; } FadeState;
typedef struct { char reserve[0x5c]; FadeState st; } FadeActor;
extern void *func_080013B8_73DE38(void *,int,int,int,int,int,int,int);
extern int func_080014D8_73DF58(void *);
extern void func_080014E0_73DF60(void *);
void func_08001090_73DB10(FadeActor *self, int unused) {
    FadeState *s = &self->st;
    switch (s->phase) {
        case 0:
            s->child = func_080013B8_73DE38(self,255,30,30,150,10,10,15);
            s->phase++;
            break;
        case 1:
            if (!func_080014D8_73DF58(s->child)) {
                s->timer = 20;
                s->phase++;
            }
            break;
        case 2:
            { if (s->timer--) break; else { s->phase = 0; func_080014E0_73DF60(s->child); } }
            break;
    }
 done: ;
}
