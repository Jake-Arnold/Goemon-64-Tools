typedef struct {char reserved[0x6c]; int gauge;} Obj;
extern Obj *D_8020EED0_63A2B0;
void func_801CEE80_5FA260(int delta) { Obj *p=D_8020EED0_63A2B0; p->gauge += delta; if(p->gauge > 100) p->gauge = 100; if(p->gauge < 0) p->gauge=0; }
