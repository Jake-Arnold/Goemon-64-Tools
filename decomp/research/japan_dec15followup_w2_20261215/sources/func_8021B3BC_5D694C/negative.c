typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_800136A4_142A4(u16);
s32 func_80013D54_14954(s32);
s32 func_80013DA8_149A8(u8 *);
f32 func_8001B13C_1BD3C(u8 *);
s32 func_8021B3B0_5D6940(u16, u16);
/* These adjacent linker labels resolve to the same table row. Adjust
 * the guest address after indexing so selector zero is not index -1. */
extern u8 **D_8023B674_5F6C04;
extern u8 *D_8023B678_5F6C08[];

void func_8021B3BC_5D694C(u8 *arg0, s32 arg1, f32 arg2, s32 arg3) {
    u16 temp_v0;
    u8 *temp_s0;

    temp_s0 = FIELD(arg0, u8 **, 0x18);
    FIELD(temp_s0, s16 *, 0x7E) = (s16) (u32) (arg2 * 256.0f);
    FIELD(temp_s0, s8 *, 0x7C) = arg3;
    FIELD(temp_s0, s32 *, 0x2C) = (s32) (FIELD((*(u8 **)((u32)&D_8023B678_5F6C08[FIELD(arg0, u16 *, 0x5E)] - 4)), s32 **, 4)[arg1] + 0x10000000);
    FIELD(temp_s0, u16 *, 0x34) = **((u16 **)(*(u8 **)((u32)&D_8023B678_5F6C08[FIELD(arg0, u16 *, 0x5E)] - 4)));
    if (func_80013D54_14954(FIELD(temp_s0, u16 *, 0x34)) == -1) {
        func_8021B3B0_5D6940(FIELD(arg0, u16 *, 0x5C), FIELD(temp_s0, u16 *, 0x34));
        func_800136A4_142A4(FIELD(temp_s0, u16 *, 0x34));
    }
    FIELD(temp_s0, u16 *, 0x3C) = FIELD(*(*(u8 ***)((u32)&D_8023B674_5F6C04 + (FIELD(arg0, u16 *, 0x5E)*4))), u16 *, 2);
    if (func_80013D54_14954(FIELD(temp_s0, u16 *, 0x3C)) == -1) {
        func_8021B3B0_5D6940(FIELD(arg0, u16 *, 0x5C), FIELD(temp_s0, u16 *, 0x3C));
        func_800136A4_142A4(FIELD(temp_s0, u16 *, 0x3C));
    }
    temp_v0 = FIELD(temp_s0, u16 *, 0x34);
    FIELD(temp_s0, s16 *, 0x44) = 0x151;
    if ((temp_v0 == FIELD(temp_s0, u16 *, 0x3C)) || (temp_v0 == FIELD(temp_s0, u16 *, 0x44))) {
        FIELD(temp_s0, u16 *, 0x34) = 0U;
    }
    func_80013DA8_149A8(temp_s0);
    if (FIELD(arg0, s32 *, 0x60) & 0x01000000) {
        FIELD(temp_s0, f32 *, 0x28) = (f32) (func_8001B13C_1BD3C(temp_s0) - 1.0f);
        return;
    }
    FIELD(temp_s0, f32 *, 0x28) = 0.0f;
}
