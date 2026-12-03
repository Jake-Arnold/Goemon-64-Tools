typedef struct {char reserved[0x6c]; int gauge;} Obj;
extern Obj *D_80214600_63F080;
void func_801D45B0_5FF030(int delta) {
    *(volatile int *)0x80000000 = 1;
    { Obj *p=D_80214600_63F080; p->gauge += delta; if(p->gauge > 100) p->gauge = 100; if(p->gauge < 0) p->gauge=0; }
}
