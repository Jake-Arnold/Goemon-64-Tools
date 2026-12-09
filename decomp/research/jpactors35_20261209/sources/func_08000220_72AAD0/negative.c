typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80038838_39438,func_80034E8C_35A8C,func_080002C8_72AB78;
void func_08000220_72AAD0(char *a, int unused){
if ((u32)F(a,u16,0x8a) == 14.0) C(func_80038838_39438)(300,a);
if (!(F(a,u16,0x8a)-- > 0)){
F(a,u16,0x8a)=1;
C(func_80034E8C_35A8C)(&func_080002C8_72AB78);
}}
