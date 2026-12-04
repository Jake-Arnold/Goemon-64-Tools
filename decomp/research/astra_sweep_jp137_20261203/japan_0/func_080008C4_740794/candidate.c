typedef struct {
char pad[0x60];
int a,b,c;

}
 S;
 extern char func_80034A78_35678;
 extern void func_08000824_7406F4(void);
S *func_080008C4_740794(void * a,int b) {
S *s=((S * (*)()) &func_80034A78_35678)(a,func_08000824_7406F4,0);
if(!s)return s;
s->c=b;
s->b=-1;
s->a=0;
return s;

}
