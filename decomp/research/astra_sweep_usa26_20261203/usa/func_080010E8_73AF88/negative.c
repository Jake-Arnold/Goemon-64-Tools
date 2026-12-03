typedef struct {
unsigned char mode;
char pad[0xd];
short ticks;
} T;
typedef struct{
char pad[0xd0];
T t;
} S;
extern char func_8021664C_5D1B1C;
void func_080010E8_73AF88(S*s,int b){
*(volatile int *)0x80000000=1;
{
T*p=&s->t;
switch(b){
case 0:((void (*)(S*,int,float,int)) &func_8021664C_5D1B1C)(s,0,0.25f,1);
p->ticks=-1;
 break;
 case 5:((void (*)(S*,int,float,int)) &func_8021664C_5D1B1C)(s,0,0.25f,1);
p->ticks=-1;
p->mode++;
 break;
}}}