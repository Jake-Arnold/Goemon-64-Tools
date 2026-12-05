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

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))



s32 func_801D2BB0_6410A0(f32, f32);                 /* extern */
M2C_UNK func_801D49C0_642EB0(void *, s32);          /* extern */
extern f64 D_801F45C8_662AB8;

void func_801D48E4_642DD4(void *arg0, s32 arg1) {
    f32 temp_f12;
    s32 var_v0;
    u32 var_v1;

    if (M2C_FIELD(arg0, s8 *, 0x9F) & 3) {
        M2C_FIELD(arg0, s8 *, 0x9E) = 0x2;
        if (M2C_FIELD(arg0, f32 *, 0x60) < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
        }
        var_v1 = M2C_FIELD(arg0, u32 *, 0xC8);
        temp_f12 = M2C_FIELD(arg0, f32 *, 0x64);
        M2C_FIELD(arg0, u32 *, 0xC8) = (u32) (var_v1 << 0x16);
        var_v1 = -((func_801D2BB0_6410A0(temp_f12, (f32) ((f64) temp_f12 + D_801F45C8_662AB8)) - 0x4000) << 0x10) - M2C_FIELD(arg0, u32 *, 0xC8);
        M2C_FIELD(arg0, u32 *, 0xCC) = (u32) (var_v1 >> 2);
        func_801D49C0_642EB0(arg0, arg1);
        return;
    }
    var_v0 = M2C_FIELD(arg0, s32 *, 0xA8);
    var_v1 = M2C_FIELD(arg0, u32 *, 0xB0);
    var_v0 += var_v1;
    var_v1 -= 0xFA0;
    M2C_FIELD(arg0, s32 *, 0xA8) = var_v0;
    M2C_FIELD(arg0, u32 *, 0xB0) = var_v1;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) ((f32) var_v0 / 1000.0f);
}
