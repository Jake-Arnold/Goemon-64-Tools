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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
f32 func_80003E60_4A60(s32, f32 *, void *, s32);    /* extern */

void func_8001E52C_1F12C(void *arg0, u16 arg1) {
    volatile u32 reject_control = 1;
    f32 align;
    f32 sp40;
    u8 pad[20];
    f32 temp_f0;
    s32 temp_v0;
    s32 var_a3;

    temp_v0 = arg1;
    if (temp_v0 == 0x8000) {
        var_a3 = 0;
    } else {
        var_a3 = temp_v0 & 0xFFFF;
    }
    temp_f0 = func_80003E60_4A60(var_a3 & 0xFFFF, &sp40, arg0, var_a3);
    M2C_FIELD(arg0, f32 *, 0) = sp40;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) -temp_f0;
    M2C_FIELD(arg0, f32 *, 0x28) = sp40;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
}
