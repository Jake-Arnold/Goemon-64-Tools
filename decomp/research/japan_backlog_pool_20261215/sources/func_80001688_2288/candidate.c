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
extern s32 rspbootTextStart;
extern s32 D_80090078_90C78;
extern s32 D_801625E0_1631E0;
extern s32 D_801635E0_1641E0;
extern s32 D_8016CC40_16D840;
extern u8 D_80261000[];

void func_80001688_2288(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 var_v0;

    for (var_v0 = 0;var_v0 < 2; ++var_v0) {
        FIELD(arg0, s32 *, 0) = 0;
        FIELD(arg0, s32 *, 4) = 0;
        FIELD(arg0, s32 *, 8) = 0;
        FIELD(arg0, u8 **, 0xC) = &D_80261000[var_v0 * 0x25800];
        FIELD(arg0, s32 *, 0x10) = 1;
        FIELD(arg0, s32 *, 0x14) = 2;
        FIELD(arg0, s32 **, 0x18) = &rspbootTextStart;
        FIELD(arg0, s32 *, 0x1C) = 0;
        FIELD(arg0, s32 *, 0x20) = arg2;
        FIELD(arg0, s32 *, 0x24) = 0x1000;
        FIELD(arg0, s32 *, 0x28) = arg3;
        FIELD(arg0, s32 *, 0x2C) = 0x800;
        FIELD(arg0, s32 **, 0x30) = &D_8016CC40_16D840;
        FIELD(arg0, s32 *, 0x34) = 0x400;
        FIELD(arg0, s32 **, 0x38) = &D_801635E0_1641E0;
        FIELD(arg0, s32 *, 0x3C) = 0;
        FIELD(arg0, s32 *, 0x40) = 0;
        FIELD(arg0, s32 *, 0x44) = 0;
        FIELD(arg0, s32 **, 0x48) = &D_801625E0_1631E0;
        FIELD(arg0, s32 *, 0x4C) = 0xC00;
        FIELD(arg0, s32 **, 0x50) = &D_80090078_90C78;
        FIELD(arg0, s32 *, 0x54) = (s32) ((var_v0 << 5) + (s32)arg1);
        arg0 += 0x68;
    }
    if (arg4 != 0) {
        FIELD(arg1, u16 *, 0) = 2;
        FIELD(arg1, u16 *, 0x20) = 2;
        return;
    }
    FIELD(arg1, u16 *, 0) = 0;
    FIELD(arg1, u16 *, 0x20) = 0;
}
