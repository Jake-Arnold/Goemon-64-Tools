typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern void func_08003648_7165B8(char*,char*),func_08003544_7164B4(char*,char*,int); extern char func_8003521C_35E1C,func_08003390_716300;
void func_080032C4_716234(char *a,char *m){
int i;
char *p;
for(i=0,p=F(m,char*,0);p;p=F(p,char*,0),i++){
func_08003648_7165B8(a,p);
if(F(p,float,0xc)<F(m,float,0xc)-83.0f)func_08003544_7164B4(a,p,i);
}
if(!(F(a,u16,0x8a)-->0))C(func_8003521C_35E1C)(&func_08003390_716300);
}