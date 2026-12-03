typedef struct {
char pad[0x16];
unsigned short angle;

}
 T;
 typedef struct {
char pad[0x18];
T *p;

}
 S;
int func_08000C18_73D228(S*s,int b,int c){
*(volatile int *)0x80000000=1;
{
int d;
T*t=s->p;
 int a=t->angle;
a=a+c;
 d=b-a;
if((d<0?-d:d)<c){
t->angle=b;
return 1;

}
t->angle=a&0x3ff;
return 0;

}}
