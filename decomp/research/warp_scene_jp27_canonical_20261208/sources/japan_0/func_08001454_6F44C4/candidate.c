typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef int s32;
extern char D_80039E0[], D_80073A88[];
extern char func_802257D0_5E0D60[];
#define draw ((void(*)())func_802257D0_5E0D60)
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
void func_08001454_6F44C4(char *actor, int delta) {
char *object = F(actor,char*,0x18);

F(actor,u8,0xDD)=(F(actor,u8,0xDD)+delta) & 255;

draw(1,0,0,0,0xFF,D_80073A88,F(actor,s32,0xD8),0,D_80039E0+(F(object,s32,0x38)+0xF8000000),0,2,0x20,0x40,F(actor,u8,0xDC),F(actor,u8,0xDD),0,0,2,0,5,4,0,0);
}
