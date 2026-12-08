typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern int D_08002C70_729100[];extern char *D_801FC604_5B8514;extern char func_8021ADD0_5D62A0;
int func_08002B30_728FC0(char *a){
char *m=F(a,char*,0x84);
float x=D_08002C70_729100[0]-F(m,float,8);
float z=D_08002C70_729100[2]-F(m,float,16);
int angle=((u16(*)(float,float))&func_8021ADD0_5D62A0)(x,z);
int cur=F(D_801FC604_5B8514,u16,0x94);
u16 top=(angle+0x51)&0x3ff;
u16 low=(angle-0x51)&0x3ff;
if(cur < top || low < cur) return 1; return 0;}