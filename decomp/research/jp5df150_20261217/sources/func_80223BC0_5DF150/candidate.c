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
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
f32 func_80003D40_4940(u16);
f32 func_80003DD0_49D0(u16);
u16 func_8021FB40_5DB0D0(f32, f32);

void func_80223BC0_5DF150(u8 *arg0, u16 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5) {
    u16 before;
    u16 sp54;
    u16 sp52;
    u16 angle;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    u8 *temp_s0;

    temp_s0 = FIELD(arg0, u8 **, 0x18);
    if ((arg2 != FIELD(temp_s0, f32 *, 8)) || (arg4 != FIELD(temp_s0, f32 *, 0x10))) {
        sp4C = arg2 - FIELD(temp_s0, f32 *, 8);
        sp48 = arg3 - FIELD(temp_s0, f32 *, 0xC);
        sp44 = arg4 - FIELD(temp_s0, f32 *, 0x10);
        sp54 = (FIELD(temp_s0, u16 *, 0x14) + 0x100) & 0x3FF;
        sp52 = (FIELD(temp_s0, u16 *, 0x16) - 0x100) & 0x3FF;
        sp40 = func_80003D40_4940(sp52) * sp4C + func_80003DD0_49D0(sp52) * sp44;
        sp3C = func_80003DD0_49D0(sp54) * func_80003DD0_49D0(sp52) * sp4C - func_80003D40_4940(sp54) * sp48 - func_80003DD0_49D0(sp54) * func_80003D40_4940(sp52) * sp44;
        sp38 = -func_80003DD0_49D0(sp52) * func_80003D40_4940(sp54) * sp4C - func_80003DD0_49D0(sp54) * sp48 + func_80003D40_4940(sp54) * func_80003D40_4940(sp52) * sp44;
        if (arg5 != 0) {
            angle = (func_8021FB40_5DB0D0(sp3C, sqrtf((sp38 * sp38) + (sp40 * sp40))) & 0x3FF);
            FIELD(temp_s0, u16 *, 0x14) += angle;
            FIELD(temp_s0, u16 *, 0x14) &= 0x3FF;
            angle = (((s16) func_8021FB40_5DB0D0(sp40, sp38) + 0x200) & 0x3FF);
            FIELD(temp_s0, u16 *, 0x16) += angle;
            FIELD(temp_s0, u16 *, 0x16) &= 0x3FF;
            return;
        }
        if ((f64) sp3C >= 0.0) {
            FIELD(temp_s0, u16 *, 0x14) = (u16) (FIELD(temp_s0, u16 *, 0x14) + arg1);
        } else {
            FIELD(temp_s0, u16 *, 0x14) = (u16) (FIELD(temp_s0, u16 *, 0x14) - arg1);
        }
        FIELD(temp_s0, u16 *, 0x14) = (u16) (FIELD(temp_s0, u16 *, 0x14) & 0x3FF);
        angle = (s16) func_8021FB40_5DB0D0(sp40, sp38);
        if ((angle & 0x3FF) >= 0x200) {
            FIELD(temp_s0, u16 *, 0x16) = (u16) (FIELD(temp_s0, u16 *, 0x16) + arg1);
        } else {
            FIELD(temp_s0, u16 *, 0x16) = (u16) (FIELD(temp_s0, u16 *, 0x16) - arg1);
        }
        FIELD(temp_s0, u16 *, 0x16) = (u16) (FIELD(temp_s0, u16 *, 0x16) & 0x3FF);
    }
}
