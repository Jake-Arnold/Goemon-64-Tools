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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define NULL ((void *)0)
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
void func_8021664C_5D1B1C(u8 *, s32, f32, s32);
void func_802196E4_5D4BB4(u8 *);
extern f32 D_8023B068_5F6538;

s32 func_8022634C_5E181C(void *arg0, u16 arg1, u16 arg2) {
    s32 var_v1;
    void *var_v0;

    var_v1 = 0;
    var_v0 = M2C_FIELD(arg0, void **, 0x18);
    if (arg1 & 1) {
        var_v1 = 0x20;
    }
    if (arg1 & 2) {
        var_v1 |= 0x40;
    }
    if (arg2 & 8) {
        func_8021664C_5D1B1C(arg0, 0, 1.0f, 1);
        var_v1 |= 1;
    }
    if (arg2 & 4) {
        func_8021664C_5D1B1C(arg0, 1, 1.0f, 1);
        var_v1 |= 1;
    }
    if (arg1 & 0x8000) {
        func_8021664C_5D1B1C(arg0, 0, 1.0f, 1);
        func_802196E4_5D4BB4(arg0);
        var_v1 |= 2;
    }
    if (arg2 & 0x4000) {
        M2C_FIELD(arg0, f32 *, 0x7C) = 4.0f;
        M2C_FIELD(arg0, s16 *, 0xE6) = 1;
        var_v1 |= 8;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x7C) > 0.0f) && (M2C_FIELD(arg0, s16 *, 0xE6) != 0) && !(arg1 & 0x4000)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_8023B068_5F6538;
        M2C_FIELD(arg0, s16 *, 0xE6) = 0;
        var_v1 |= 0x10;
    }
    if (arg1 & 0x10) {
        M2C_FIELD(var_v0, u16 *, 0x16) = (u16) (M2C_FIELD(var_v0, u16 *, 0x16) - 0xA);
        var_v1 |= 4;
    }
    if (arg1 & 0x20) {
        M2C_FIELD(var_v0, u16 *, 0x16) = (u16) (M2C_FIELD(var_v0, u16 *, 0x16) + 0xA);
        var_v1 |= 4;
    }

    if ((f32) M2C_FIELD(arg0,s16 *,0xE4) < M2C_FIELD(var_v0, f32 *, 0xC)) {

        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x7C) - 0.5);
    }
    if (M2C_FIELD(var_v0, f32 *, 0xC) < (f32) M2C_FIELD(arg0,s16 *,0xE4)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(var_v0, f32 *, 0xC) = (f32) M2C_FIELD(arg0,s16 *,0xE4);
    }
    return var_v1;
}
