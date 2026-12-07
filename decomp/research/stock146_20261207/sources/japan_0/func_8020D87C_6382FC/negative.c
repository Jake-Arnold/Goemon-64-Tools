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
extern Scene *D_80214600_63F080;
extern void func_80038838_39438(int);
extern void func_80034B68_35768(void *);
extern void func_80034A48_35648(void (*)(void),int);
extern void func_80034E9C_35A9C(void *,void (*)(void));
extern void func_8020D91C_63839C(void);
extern void func_80207608_632088(void);
void func_8020D87C_6382FC(void) {
Scene *s=D_80214600_63F080;
D_80214600_63F080->stage=1;
s->queued=0;
s->shown=0;
s->held=0;
s->a=11;
s->b=14;
s->c=310;
s->d=224;
func_80038838_39438(0x113);
func_80034B68_35768(D_80214600_63F080->active);
func_80034A48_35648(func_8020D91C_63839C,0);
D_80214600_63F080->active=0;
func_80034E9C_35A9C(s->follow,func_80207608_632088);
}
