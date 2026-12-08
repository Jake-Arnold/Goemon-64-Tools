typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8021664C_5D1B1C,func_80219E70_5D5340,func_80035214_35E14,func_8021925C_5D472C,func_80035244_35E44,func_80218F30_5D4400,func_8003521C_35E1C,func_08002D60_719C00,D_8015CC30_15D830[];extern float D_08003650_71A4F0;
void func_08002C78_719B18(char *a,char *m){
float scale;
F(a,u32,0x60)|=0x201; F(a,u16,0x5e)=0x1c4;
((void(*)(char*,int,float,int))&func_8021664C_5D1B1C)(a,0,1.0f/12.0f,0);
C(func_80219E70_5D5340)(a,5,0); scale=D_08003650_71A4F0;
F(m,float,0x1c)=F(m,float,0x20)=F(m,float,0x24)=scale;
C(func_80035214_35E14)(a,&func_8021925C_5D472C);
C(func_80035244_35E44)(a,&func_80218F30_5D4400);
F(a,u8,0x74)=F(D_8015CC30_15D830,u8,0xd8);
F(D_8015CC30_15D830,u8,0xd8)++;
C(func_8003521C_35E1C)(&func_08002D60_719C00);
}