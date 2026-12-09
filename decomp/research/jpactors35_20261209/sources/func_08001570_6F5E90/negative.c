typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80012F64_13B64,func_80013164_13D64,func_80038808_39408,func_08001318_6F5C38;
void func_08001570_6F5E90(char *a){
char *s;char *m=F(a,char*,0x18);
float d;
s=a+0xd0;
F(s,float,8)=280.0f;

d=(F(s,float,8)<F(m,float,8))?-(F(s,float,8)-F(m,float,8)):(F(s,float,8)-F(m,float,8));
F(s,float,12)=d/10.0;
((void(*)(int,float))&func_80012F64_13B64)(F(s,int,16),10.0f);
C(func_80013164_13D64)(F(s,int,16),255,255,255);
if(F(s,char*,0))C(func_08001318_6F5C38)(F(s,char*,0));
C(func_80038808_39408)(2);
}