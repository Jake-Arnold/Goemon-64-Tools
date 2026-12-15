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
extern s32 D_8021CB60_67B9D0;
extern s32 D_8021CB70_67B9E0;
extern s32 D_8021CB80_67B9F0;
extern s32 D_8021CB84_67B9F4;
extern s32 D_8021CB88_67B9F8;

void func_80217964_6767D4(s32 bank, s32 x, s32 y) {

    func_800104B0_110B0(bank, x, y, 0x20, 0x19, D_8021CB80_67B9F0, 0, 8);
    func_800104B0_110B0(bank, x, y + 0x18, 4, 0x20, D_8021CB88_67B9F8, 8, 0);
    func_800104B0_110B0(bank, x, y + 0x38, 4, 0x20, D_8021CB88_67B9F8, 8, 0);
    func_800104B0_110B0(bank, x, y + 0x58, 0x20, 0x18, D_8021CB84_67B9F4, 0, 8);
    func_800104B0_110B0(bank, x + 0x20, y, 0x18, 4, D_8021CB84_67B9F4, 0, 0);
    func_800104B0_110B0(bank, x + 0x20, y + 0x6C, 0x18, 4, D_8021CB84_67B9F4, 0, 0);
    func_800104B0_110B0(bank, x + 0x38, y, 0x20, 0x18, D_8021CB80_67B9F0, 0x20, 8);
    func_800104B0_110B0(bank, x + 0x54, y + 0x18, 4, 0x20, D_8021CB88_67B9F8, 0, 0);
    func_800104B0_110B0(bank, x + 0x54, y + 0x38, 4, 0x20, D_8021CB88_67B9F8, 0, 0);
    func_800104B0_110B0(bank, x + 0x38, y + 0x58, 0x20, 0x18, D_8021CB84_67B9F4, 0x20, 8);
    func_800104B0_110B0(bank, x + 0x10, y - 3, 0x30, 0x10, D_8021CB70_67B9E0, 0, 0);
    func_800104B0_110B0(bank, x + 0x40, y - 3, 0x10, 0x10, D_8021CB60_67B9D0, 0x30, 0x10);
}
