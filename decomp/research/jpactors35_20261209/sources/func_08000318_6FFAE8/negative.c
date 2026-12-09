typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80034E8C_35A8C,func_080002A0_6FFA70,func_80023D9C_2499C,func_8021C434_5D79C4;
void func_08000318_6FFAE8(char *actor, int unused){
if(!F(actor,u8,0xd4)){
C(func_80034E8C_35A8C)(&func_080002A0_6FFA70);
} else if (I(func_80023D9C_2499C)(2)){
C(func_8021C434_5D79C4)(actor,0);
C(func_80034E8C_35A8C)(&func_080002A0_6FFA70);
}}
