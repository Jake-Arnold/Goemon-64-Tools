/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

typedef int M2C_UNK; typedef short M2C_UNK16; typedef char M2C_UNK8; typedef int M2C_UNK32; typedef long long M2C_UNK64;

#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
#ifndef NULL
#define NULL ((void*)0)
#endif

extern char func_80034E08_35A08;
extern char func_80036B7C_3777C;
extern void *D_8015C5C8_15D1C8;
extern s32 func_08000060_739F00;

s32 func_08000254_73A0F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_v0;
    s32 sp1C;
    void *var_v1;

    temp_v0 = ((s32 (*)(s32, M2C_UNK *, M2C_UNK)) &func_80034E08_35A08)(arg0, &func_08000060_739F00, 0x4D);
    if (temp_v0 == 0) {
        return 0;
    }
    sp1C = temp_v0;
    ((void (*)(s32)) &func_80036B7C_3777C)(temp_v0);
    M2C_FIELD(M2C_FIELD(D_8015C5C8_15D1C8, void **, 0x3B018), s8 *, 0xD) = (s8) arg1;
    M2C_FIELD(M2C_FIELD(D_8015C5C8_15D1C8, void **, 0x3B018), s8 *, 0xE) = (s8) arg2;
    M2C_FIELD(M2C_FIELD(D_8015C5C8_15D1C8, void **, 0x3B018), s8 *, 0xF) = (s8) arg3;
    var_v1 = (void *)(temp_v0 + 0x5C);
    M2C_FIELD(M2C_FIELD(D_8015C5C8_15D1C8, void **, 0x3B018), s8 *, 0x10) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x60) = arg5;
    M2C_FIELD(temp_v0, s32 *, 0x64) = arg6;
    M2C_FIELD(temp_v0, s32 *, 0x68) = arg7;
    M2C_FIELD(temp_v0, s32 *, 0x74) = arg4;
    if (arg5 != 0) {
        M2C_FIELD(var_v1, f32 *, 0x20) = (f32) ((f32) M2C_FIELD(var_v1, s32 *, 0x18) / (f32) arg5);
    } else {
        M2C_FIELD(var_v1, f32 *, 0x20) = 512.0f;
    }
    M2C_FIELD(var_v1, s32 *, 0x14) = 1;
    return sp1C;
}
