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

void func_80012270_12E70(void *arg0, f32 arg1, f32 arg2) {
    f32 temp_f12;
    f32 temp_f14;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;
    u8 *var_v0;

    var_v0 = (u8*)arg0 + 0x5C;
    M2C_FIELD(var_v0, f32 *, 0x54) = arg1;
    M2C_FIELD(var_v0, f32 *, 0x5c) = arg2;
    if (!(arg1 < M2C_FIELD(var_v0, f32 *, 0x30))) {
        var_f0 = -(M2C_FIELD(var_v0, f32 *, 0x54) - M2C_FIELD(var_v0, f32 *, 0x30));
    } else {
        var_f0 = M2C_FIELD(var_v0, f32 *, 0x54) - M2C_FIELD(var_v0, f32 *, 0x30);
    }
    temp_f2 = M2C_FIELD(var_v0, f32 *, 0x5c);
    temp_f12 = M2C_FIELD(var_v0, f32 *, 0x38);
    M2C_FIELD(var_v0, f32 *, 0x58) = (f32) (var_f0 / M2C_FIELD(var_v0, f32 *, 0x14));
    if (temp_f2 < temp_f12) {
        var_f0_2 = -(temp_f2 - temp_f12);
    } else {
        var_f0_2 = temp_f2 - temp_f12;
    }
    M2C_FIELD(var_v0, f32 *, 0x60) = (f32) (var_f0_2 / M2C_FIELD(var_v0, f32 *, 0x14));
}
