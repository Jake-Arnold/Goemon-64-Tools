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
extern s32 D_8021CB74_67B9E4;
extern s32 D_8021CB78_67B9E8;
extern s32 D_8021CB80_67B9F0;

void func_80217C14_676A84(s32 bank, s32 x, s32 y) {

    func_800104B0_110B0(bank, x + 4, y + 4, 0x10, 0x20, D_8021CB74_67B9E4, 0x30, 0);
    func_800104B0_110B0(bank, x + 0x14, y + 4, 0x40, 0x20, D_8021CB78_67B9E8, 0, 0);
    func_800104B0_110B0(bank, x, y, 0x10, 0x10, D_8021CB74_67B9E4, 0, 0);
    func_800104B0_110B0(bank, x, y + 0x18, 0x10, 0x10, D_8021CB74_67B9E4, 0, 0x10);
    func_800104B0_110B0(bank, x + 0x48, y, 0x10, 0x10, D_8021CB74_67B9E4, 0x10, 0);
    func_800104B0_110B0(bank, x + 0x48, y + 0x18, 0x10, 0x10, D_8021CB74_67B9E4, 0x10, 0x10);
    func_800104B0_110B0(bank, x, y + 0x10, 4, 8, D_8021CB74_67B9E4, 0x20, 0);
    func_800104B0_110B0(bank, x + 0x54, y + 0x10, 4, 8, D_8021CB74_67B9E4, 0x20, 0);
    func_800104B0_110B0(bank, x + 0x10, y, 0x38, 4, D_8021CB80_67B9F0, 0, 0);
    func_800104B0_110B0(bank, x + 0x10, y + 0x24, 0x38, 4, D_8021CB80_67B9F0, 0, 0);
}
