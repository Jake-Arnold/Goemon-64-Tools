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
f32 func_80003E10_4A10(u16);
f32 func_80003EA0_4AA0(u16);
u16 func_8021ADD0_5D62A0(f32, f32);

void func_8021FDAC_5DB27C(u8 *arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    u8 *p = FIELD(arg0, u8 **, 0x18);
    f32 dist;
    u16 angle;

    if (FIELD(arg0, f32 *, 0xEC) == 0.0) {
        dist = sqrtf((FIELD(p,f32 *,16) - arg4)*(FIELD(p,f32 *,16) - arg4) + (FIELD(p,f32 *,8) - arg3)*(FIELD(p,f32 *,8) - arg3));
        angle = func_8021ADD0_5D62A0(arg3-FIELD(p,f32 *,8), arg4-FIELD(p,f32 *,16));
        FIELD(arg0, f32 *, 0xE8) = sqrtf(arg1 * dist) - arg5/50;
        FIELD(arg0, f32 *, 0x78) = (FIELD(arg0,f32 *,0xE8) * func_80003EA0_4AA0(129)) * func_80003E10_4A10(angle) / arg2;
        FIELD(arg0, f32 *, 0x80) = (FIELD(arg0,f32 *,0xE8) * func_80003EA0_4AA0(128)) * func_80003EA0_4AA0(angle) / arg2;
    }
    FIELD(p, f32 *, 0xC) = FIELD(arg0,f32 *,0xE8) * (FIELD(arg0,f32 *,0xEC)*2) * func_80003E10_4A10(128) - ((FIELD(arg0,f32 *,0xEC)*2)*(FIELD(arg0,f32 *,0xEC)*2)*arg1)/2 + arg5;
    FIELD(arg0, f32 *, 0xEC) += 1.0 / arg2;
}
