typedef unsigned char U8;
typedef struct {
U8 p[0x1D4];
void *active;
void *follow;
U8 p2[0x1EC-0x1DC];
int a,b,c,d;
U8 p3[0x2C0-0x1FC];
U8 stage,queued,shown,held;
} Scene;
extern Scene *D_8020EED0_63A2B0;
extern void func_80038BC8_397C8(int);
extern void func_80034EF8_35AF8(void *);
extern void func_80034DD8_359D8(void (*)(void),int);
extern void func_8003522C_35E2C(void *,void (*)(void));
extern void func_802081EC_6335CC(void);
extern void func_80201ED8_62D2B8(void);
void func_8020814C_63352C(void) {
Scene *s=D_8020EED0_63A2B0;
D_8020EED0_63A2B0->stage=1;
s->queued=0;
s->shown=0;
s->held=0;
s->a=10;
s->b=14;
s->c=310;
s->d=224;
func_80038BC8_397C8(0x113);
func_80034EF8_35AF8(D_8020EED0_63A2B0->active);
func_80034DD8_359D8(func_802081EC_6335CC,0);
D_8020EED0_63A2B0->active=0;
func_8003522C_35E2C(s->follow,func_80201ED8_62D2B8);
}
