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
s32 func_800106F0_112F0(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_80217F3C_676EEC;
extern s32 D_80217F40_676EF0;
extern s32 D_80217F44_676EF4;
extern s32 D_80217F48_676EF8;
extern s32 D_80217F20_676ED0;
extern s32 D_80217F30_676EE0;
extern s32 D_80217F34_676EE4;
extern s32 D_80217F38_676EE8;
void func_802126F8_6716A8(s32 bank, s32 x, s32 y) {

    func_800106F0_112F0(bank, x, y, 0x21, 0x20, D_80217F3C_676EEC, 0, 0);
    func_800106F0_112F0(bank, x + 0x20, y, 0x20, 4, D_80217F44_676EF4, 0, 0);
    func_800106F0_112F0(bank, x + 0x40, y, 0x20, 0x20, D_80217F3C_676EEC, 0x20, 0);
    func_800106F0_112F0(bank, x, y + 0x20, 4, 0x1C, D_80217F48_676EF8, 0x10, 0);
    func_800106F0_112F0(bank, x + 0x5C, y + 0x20, 4, 0x1C, D_80217F48_676EF8, 0x10, 0);
    func_800106F0_112F0(bank, x, y + 0x3C, 0x20, 0x12, D_80217F40_676EF0, 0, 8);
    func_800106F0_112F0(bank, x, y + 0x4E, 0x20, 0x12, D_80217F44_676EF4, 0, 0xE);
    func_800106F0_112F0(bank, x + 0x20, y + 0x3C, 0x20, 4, D_80217F44_676EF4, 0, 0);
    func_800106F0_112F0(bank, x + 0x20, y + 0x5C, 0x20, 4, D_80217F44_676EF4, 0, 0);
    func_800106F0_112F0(bank, x + 0x40, y + 0x3C, 0x20, 0x12, D_80217F40_676EF0, 0x20, 8);
    func_800106F0_112F0(bank, x + 0x40, y + 0x4E, 0x20, 0x12, D_80217F44_676EF4, 0x20, 0xE);
}

void func_8021296C_67191C(s32 bank, s32 x, s32 y) {

    func_800106F0_112F0(bank, x, y, 0x20, 0x14, D_80217F40_676EF0, 0, 8);
    func_800106F0_112F0(bank, x, y + 0x14, 0x20, 0x14, D_80217F44_676EF4, 0, 0xC);
    func_800106F0_112F0(bank, x + 0x20, y, 0x18, 4, D_80217F44_676EF4, 0, 0);
    func_800106F0_112F0(bank, x + 0x20, y + 0x24, 0x18, 4, D_80217F44_676EF4, 0, 0);
    func_800106F0_112F0(bank, x + 0x38, y, 0x20, 0x14, D_80217F40_676EF0, 0x20, 8);
    func_800106F0_112F0(bank, x + 0x38, y + 0x14, 0x20, 0x14, D_80217F44_676EF4, 0x20, 0xC);
    func_800106F0_112F0(bank, x + 0x10, y - 3, 0x30, 0x10, D_80217F30_676EE0, 0, 0);
    func_800106F0_112F0(bank, x + 0x40, y - 3, 0x10, 0x10, D_80217F20_676ED0, 0x30, 0);
}

void func_80212B44_671AF4(s32 bank, s32 x, s32 y) {

    func_800106F0_112F0(bank, x, y, 0x20, 0x18, D_80217F40_676EF0, 0, 8);
    func_800106F0_112F0(bank, x, y + 0x18, 4, 0x20, D_80217F48_676EF8, 8, 0);
    func_800106F0_112F0(bank, x, y + 0x38, 4, 0x20, D_80217F48_676EF8, 8, 0);
    func_800106F0_112F0(bank, x, y + 0x58, 0x20, 0x18, D_80217F44_676EF4, 0, 8);
    func_800106F0_112F0(bank, x + 0x20, y, 0x18, 4, D_80217F44_676EF4, 0, 0);
    func_800106F0_112F0(bank, x + 0x20, y + 0x6C, 0x18, 4, D_80217F44_676EF4, 0, 0);
    func_800106F0_112F0(bank, x + 0x38, y, 0x20, 0x18, D_80217F40_676EF0, 0x20, 8);
    func_800106F0_112F0(bank, x + 0x54, y + 0x18, 4, 0x20, D_80217F48_676EF8, 0, 0);
    func_800106F0_112F0(bank, x + 0x54, y + 0x38, 4, 0x20, D_80217F48_676EF8, 0, 0);
    func_800106F0_112F0(bank, x + 0x38, y + 0x58, 0x20, 0x18, D_80217F44_676EF4, 0x20, 8);
    func_800106F0_112F0(bank, x + 0x10, y - 3, 0x30, 0x10, D_80217F30_676EE0, 0, 0);
    func_800106F0_112F0(bank, x + 0x40, y - 3, 0x10, 0x10, D_80217F20_676ED0, 0x30, 0x10);
}

void func_80212DF4_671DA4(s32 bank, s32 x, s32 y) {

    func_800106F0_112F0(bank, x + 4, y + 4, 0x10, 0x20, D_80217F34_676EE4, 0x30, 0);
    func_800106F0_112F0(bank, x + 0x14, y + 4, 0x40, 0x20, D_80217F38_676EE8, 0, 0);
    func_800106F0_112F0(bank, x, y, 0x10, 0x10, D_80217F34_676EE4, 0, 0);
    func_800106F0_112F0(bank, x, y + 0x18, 0x10, 0x10, D_80217F34_676EE4, 0, 0x10);
    func_800106F0_112F0(bank, x + 0x48, y, 0x10, 0x10, D_80217F34_676EE4, 0x10, 0);
    func_800106F0_112F0(bank, x + 0x48, y + 0x18, 0x10, 0x10, D_80217F34_676EE4, 0x10, 0x10);
    func_800106F0_112F0(bank, x, y + 0x10, 4, 8, D_80217F34_676EE4, 0x20, 0);
    func_800106F0_112F0(bank, x + 0x54, y + 0x10, 4, 8, D_80217F34_676EE4, 0x20, 0);
    func_800106F0_112F0(bank, x + 0x10, y, 0x38, 4, D_80217F40_676EF0, 0, 0);
    func_800106F0_112F0(bank, x + 0x10, y + 0x24, 0x38, 4, D_80217F40_676EF0, 0, 0);
}
