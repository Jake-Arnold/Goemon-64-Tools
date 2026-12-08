typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern void func_08000F40_713EB0(char*,int,float);extern int func_08001294_714204(char*,float);extern char func_80038BC8_397C8,func_8003521C_35E1C,func_08000EB4_713E24,func_800240DC_24CDC,func_80024088_24C88,func_08000F00_713E70;
void func_08000DC4_713D34(char *a,char *m){
if(!(F(a,u16,0x8a)++&1))func_08000F40_713EB0(a,F(a,u16,0xd8),F(a,float,0xd0));
if(F(a,u16,0xd4)==1 && !func_08001294_714204(a,F(a,float,0xd0))){
C(func_80038BC8_397C8)((u16)(0x8000+F(a,u16,0xd8)));
C(func_8003521C_35E1C)(&func_08000EB4_713E24);
}else if(I(func_800240DC_24CDC)(0x36)){
F(a,u16,0x8a)=149;C(func_80024088_24C88)(0x36);
C(func_8003521C_35E1C)(&func_08000F00_713E70);
}
}