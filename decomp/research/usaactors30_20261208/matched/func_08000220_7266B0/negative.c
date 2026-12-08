typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80038BC8_397C8,func_8003521C_35E1C,func_080002C8_726758;
void func_08000220_7266B0(char *a, int unused){
if ((u32)F(a,u16,0x8a) == 14.0) C(func_80038BC8_397C8)(300,a);
if (!(F(a,u16,0x8a)-- > 0)){
F(a,u16,0x8a)=1;
C(func_8003521C_35E1C)(&func_080002C8_726758);
}}
