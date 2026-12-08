typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80035214_35E14,func_8021925C_5D472C,func_80035244_35E44,func_80218F30_5D4400,func_8003521C_35E1C,D_8015CC30_15D830[];
extern char func_80219E70_5D5340,func_80218D7C_5D424C,func_80221C0C_5DD0DC,func_8021A310_5D57E0,func_80216E1C_5D22EC,func_080024FC_72898C;extern float D_08003100_729590;
void func_08002428_7288B8(char *a,char *m){
float v;
F(a,u32,0x60)=0x201;
F(a,u32,0x64)|=2;
F(a,u16,0x5e)=0x3c3;
C(func_80216E1C_5D22EC)(a,2);
C(func_80035214_35E14)(a,&func_8021925C_5D472C);
C(func_80035244_35E44)(a,&func_80218F30_5D4400); v=D_08003100_729590;
F(a,u8,0x74)=F(D_8015CC30_15D830,u8,0xd8);
F(D_8015CC30_15D830,u8,0xd8)++;
F(m,float,0x1c)=v;
F(m,float,0x20)=v;
F(m,float,0x24)=v;
F(m,u8,5)=5;
C(func_8003521C_35E1C)(&func_080024FC_72898C);
}