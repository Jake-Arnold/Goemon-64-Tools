typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef int s32;
extern char D_08002360_6C6520[], D_80073A88[];
extern char func_802257D0_5E0D60[];
#define draw ((void(*)())func_802257D0_5E0D60)
#define F(p, t, o) (*(t*)((char*)(p)+(o)))
void func_08004398_6C8558(char *actor, int delta) {
    char *object = F(actor, char*, 0x18);

    F(actor, u8, 0xE1) = (F(actor, u8, 0xe0) + delta) & 255;

    draw(1, 0, 0, 0, 0xFF, D_80073A88, F(actor, s32, 0xE4), 0,
          (u32)D_08002360_6C6520 + (F(object, s32, 0x38)+0xF8000000), 0, 2, 0x20, 0x40,
          F(actor, u8, 0xE0), F(actor, u8, 0xE1), 0, 0, 0, 0, 5, 6, 0, 0);
}
