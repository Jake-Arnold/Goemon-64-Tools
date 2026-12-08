typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8003521C_35E1C,func_080002A0_6FB4A0,func_800240DC_24CDC,func_802176C4_5D2B94;
void func_08000318_6FB518(char *actor, int unused){
if(!F(actor,u8,0xd4)){
C(func_8003521C_35E1C)(&func_080002A0_6FB4A0);
} else if (I(func_800240DC_24CDC)(2)){
C(func_802176C4_5D2B94)(actor,0);
C(func_8003521C_35E1C)(&func_080002A0_6FB4A0);
}}
