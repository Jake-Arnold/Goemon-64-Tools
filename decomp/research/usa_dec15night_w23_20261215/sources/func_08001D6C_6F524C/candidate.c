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

extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern f32 D_08007BB0_6FB090;
extern f32 D_08007BB4_6FB094;
extern f32 D_08007BB8_6FB098;
extern f32 D_08007BBC_6FB09C;
extern f32 D_08007BC0_6FB0A0;
extern f32 D_08007BC4_6FB0A4;
extern f32 D_08007BC8_6FB0A8;
extern f32 D_08007BCC_6FB0AC;
extern f32 D_08007BD0_6FB0B0;
extern f32 D_08007BD4_6FB0B4;
extern f32 D_08007BD8_6FB0B8;
extern f32 D_08007BDC_6FB0BC;
extern M2C_UNK D_80237B58_5F3028;
extern M2C_UNK func_08002190_6F5670;
extern M2C_UNK func_080022F0_6F57D0;

void func_08001D6C_6F524C(void *arg0, void *arg1) {
    f32 var_f0;
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000020;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (temp_v0 == 0) {
        call_func_8021664C_5D1B1C(arg0, 0, 1.0f, 0);
        var_f0 = D_08007BB0_6FB090;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 1) {
        call_func_8021664C_5D1B1C(arg0, 1, 0.25f, 0);
        var_f0 = D_08007BB4_6FB094;
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 2) {
        call_func_8021664C_5D1B1C(arg0, 2, 0.25f, 0);
        var_f0 = D_08007BB8_6FB098;
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 3) {
        call_func_8021664C_5D1B1C(arg0, 3, 0.25f, 0);
        var_f0 = D_08007BBC_6FB09C;
        M2C_FIELD(arg0, s8 *, 0x6C) = 3;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 4) {
        call_func_8021664C_5D1B1C(arg0, 4, 0.25f, 0);
        var_f0 = D_08007BC0_6FB0A0;
        M2C_FIELD(arg0, s8 *, 0x6C) = 4;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 5) {
        call_func_8021664C_5D1B1C(arg0, 5, 0.25f, 0);
        var_f0 = D_08007BC4_6FB0A4;
        M2C_FIELD(arg0, s8 *, 0x6C) = 5;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 6) {
        call_func_8021664C_5D1B1C(arg0, 6, 0.25f, 0);
        var_f0 = D_08007BC8_6FB0A8;
        M2C_FIELD(arg0, s8 *, 0x6C) = 6;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_80237B58_5F3028 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 7) {
        call_func_8021664C_5D1B1C(arg0, 6, 0.25f, 0);
        var_f0 = D_08007BCC_6FB0AC;
        M2C_FIELD(arg0, s8 *, 0x6C) = 6;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    } else {
        if (temp_v0 == 8) {
            call_func_8021664C_5D1B1C(arg0, 2, 0.25f, 0);
            var_f0 = D_08007BD0_6FB0B0;
            M2C_FIELD(arg0, s8 *, 0x6C) = 2;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
        }
        if (temp_v0 == 9) {
            call_func_8021664C_5D1B1C(arg0, 0, 1.0f, 0);
            var_f0 = D_08007BD4_6FB0B4;
            M2C_FIELD(arg0, s8 *, 0x6C) = 0;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
        }
        if (temp_v0 == 0xA) {
            call_func_8021664C_5D1B1C(arg0, 4, 0.25f, 0);
            var_f0 = D_08007BD8_6FB0B8;
            M2C_FIELD(arg0, s8 *, 0x6C) = 4;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
        }
        if (temp_v0 == 0xB) {
            call_func_8021664C_5D1B1C(arg0, 8, 1.0f, 0);
            var_f0 = D_08007BDC_6FB0BC;
            M2C_FIELD(arg0, s8 *, 0x6C) = 0;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        }
    }
end:
    if (M2C_FIELD(arg0, u8 *, 0xD3) == 1) {
        call_func_8003521C_35E1C(&func_080022F0_6F57D0);
        return;
    }
    call_func_8003521C_35E1C(&func_08002190_6F5670);
}
