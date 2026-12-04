typedef struct {
unsigned char mode;
char pad[0xd];
short ticks;
} T;
typedef struct{
char pad[0xd0];
T t;
} S;
extern char func_8021B3BC_5D694C;
void func_080010E8_73F258(S*s,int b){
T*p=&s->t;
switch(b){
case 0:((void (*)(S*,int,float,int)) &func_8021B3BC_5D694C)(s,1,0.25f,1);
p->ticks=-1;
 break;
 case 5:((void (*)(S*,int,float,int)) &func_8021B3BC_5D694C)(s,0,0.25f,1);
p->ticks=-1;
p->mode++;
 break;
}}