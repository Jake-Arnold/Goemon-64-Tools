typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef int s32;
extern char D_9000000[], D_802354B0_69EBA0[];
extern char func_802257D0_5E0D60[];
#define draw ((void(*)())func_802257D0_5E0D60)
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
void func_08003838_73C378(char *actor, int delta) {
char *object = F(actor,char*,0x18);

F(actor,u8,0xDD)=(F(actor,u8,0xDD)+delta) & 255;

draw(1,0,0,0,0x61,D_802354B0_69EBA0+0x80A8,F(actor,s32,0xD8),0,D_9000000+(F(object,s32,0x40)+0xF7000000),0,2,0x20,0x40,F(actor,u8,0xDC),F(actor,u8,0xDD),0,0,1,0,4,5,0,0);
}
