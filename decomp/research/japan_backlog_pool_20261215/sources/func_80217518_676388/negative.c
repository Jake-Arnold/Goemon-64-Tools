typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
s32 func_800104B0_110B0(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_8021CB7C_67B9EC;
extern s32 D_8021CB80_67B9F0;
extern s32 D_8021CB84_67B9F4;
extern s32 D_8021CB88_67B9F8;

void func_80217518_676388(s32 bank, s32 x, s32 y) {

    func_800104B0_110B0(bank, x, y, 0x21, 0x20, D_8021CB7C_67B9EC, 0, 0);
    func_800104B0_110B0(bank, x + 0x20, y, 0x20, 4, D_8021CB84_67B9F4, 0, 0);
    func_800104B0_110B0(bank, x + 0x40, y, 0x20, 0x20, D_8021CB7C_67B9EC, 0x20, 0);
    func_800104B0_110B0(bank, x, y + 0x20, 4, 0x1C, D_8021CB88_67B9F8, 0x10, 0);
    func_800104B0_110B0(bank, x + 0x5C, y + 0x20, 4, 0x1C, D_8021CB88_67B9F8, 0x10, 0);
    func_800104B0_110B0(bank, x, y + 0x3C, 0x20, 0x12, D_8021CB80_67B9F0, 0, 8);
    func_800104B0_110B0(bank, x, y + 0x4E, 0x20, 0x12, D_8021CB84_67B9F4, 0, 0xE);
    func_800104B0_110B0(bank, x + 0x20, y + 0x3C, 0x20, 4, D_8021CB84_67B9F4, 0, 0);
    func_800104B0_110B0(bank, x + 0x20, y + 0x5C, 0x20, 4, D_8021CB84_67B9F4, 0, 0);
    func_800104B0_110B0(bank, x + 0x40, y + 0x3C, 0x20, 0x12, D_8021CB80_67B9F0, 0x20, 8);
    func_800104B0_110B0(bank, x + 0x40, y + 0x4E, 0x20, 0x12, D_8021CB84_67B9F4, 0x20, 0xE);
}
