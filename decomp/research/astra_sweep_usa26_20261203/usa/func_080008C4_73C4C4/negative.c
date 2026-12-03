typedef struct {
char pad[0x60];
int a,b,c;

}
 S;
 extern char func_80034E08_35A08;
 extern void func_08000824_73C424(void);
S *func_080008C4_73C4C4(void * a,int b) {
*(volatile int *)0x80000000=1;
{
S *s=((S * (*)()) &func_80034E08_35A08)(a,func_08000824_73C424,0);
if(!s)return s;
s->c=b;
s->b=-1;
s->a=0;
return s;

}}
