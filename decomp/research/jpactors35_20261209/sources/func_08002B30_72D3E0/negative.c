typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern int D_08002C70_72D520[];extern char *D_80201514_5BD4E4;extern char func_8021FB40_5DB0D0;
int func_08002B30_72D3E0(char *a){
char *m=F(a,char*,0x84);
float x=D_08002C70_72D520[0]-F(m,float,8);
float z=D_08002C70_72D520[2]-F(m,float,16);
int angle=((u16(*)(float,float))&func_8021FB40_5DB0D0)(x,z);
int cur=F(D_80201514_5BD4E4,u16,0x94);
u16 top=(angle+0x51)&0x3ff;
u16 low=(angle-0x51)&0x3ff;
if(cur < top || low < cur) return 1; return 0;}