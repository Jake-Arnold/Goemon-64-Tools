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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_800240DC_24CDC[];
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((void (*)())func_80034ED4_35AD4)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_80216DF8_5D22C8[];
#define call_func_80216DF8_5D22C8 ((void (*)(void *, M2C_UNK))func_80216DF8_5D22C8)
extern f32 D_08007C40_6FB120;
extern f32 D_08007C44_6FB124;
extern f32 D_08007C48_6FB128;
extern f32 D_08007C4C_6FB12C;
extern M2C_UNK D_80237B58_5F3028;
extern M2C_UNK func_080032C0_6F67A0;
extern M2C_UNK func_08003410_6F68F0;

void func_08003038_6F6518(void *arg0, void *arg1) {
    s32 var_v0;
    f32 scale;

    var_v0 = M2C_FIELD(arg0, u8 *, 0xd4);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x806026E1;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (var_v0 == 0) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x23C;
        call_func_8021664C_5D1B1C(arg0, 2, 0.1f, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        var_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    } else if (var_v0 == 1) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x806020A0;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x242;
        call_func_8021664C_5D1B1C(arg0, 7, 0.1f, 0);
        scale = D_08007C40_6FB120;
        M2C_FIELD(arg0, s8 *, 0x6C) = 6;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        call_func_8003521C_35E1C(&func_08003410_6F68F0);
        return;
    }
    if (var_v0 == 2) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x242;
        call_func_8021664C_5D1B1C(arg0, 1, 0.05f, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        var_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    }
    if (var_v0 == 3) {
        if (call_func_800240DC_24CDC(0x1C2) != 0) {
            call_func_80034ED4_35AD4();
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x3D7;
        call_func_80216DF8_5D22C8(arg0, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        call_func_8003521C_35E1C(&func_08003410_6F68F0);
        scale = D_08007C44_6FB124;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        return;
    }
    if (var_v0 == 4) {
        if (call_func_800240DC_24CDC(0x1C3) != 0) {
            call_func_80034ED4_35AD4();
            return;
        }
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x806020A0;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x242;
        call_func_8021664C_5D1B1C(arg0, 7, 0.1f, 0);
        scale = D_08007C48_6FB128;
        M2C_FIELD(arg0, s8 *, 0x6C) = 6;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        call_func_8003521C_35E1C(&func_08003410_6F68F0);
        return;
    }
    scale = D_08007C4C_6FB12C;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    call_func_8003521C_35E1C(&func_080032C0_6F67A0);
}
