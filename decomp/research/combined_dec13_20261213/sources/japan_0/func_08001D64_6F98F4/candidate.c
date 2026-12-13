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

extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern f32 D_08007AD0_6FF660;
extern f32 D_08007AD4_6FF664;
extern f32 D_08007AD8_6FF668;
extern f32 D_08007ADC_6FF66C;
extern f32 D_08007AE0_6FF670;
extern f32 D_08007AE4_6FF674;
extern f32 D_08007AE8_6FF678;
extern f32 D_08007AEC_6FF67C;
extern f32 D_08007AF0_6FF680;
extern f32 D_08007AF4_6FF684;
extern f32 D_08007AF8_6FF688;
extern f32 D_08007AFC_6FF68C;
extern M2C_UNK D_8023C848_5F7DD8;
extern M2C_UNK func_0800218C_6F9D1C;
extern M2C_UNK func_080022EC_6F9E7C;

void func_08001D64_6F98F4(void *arg0, void *arg1) {
    f32 var_f0;
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000020;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (temp_v0 == 0) {
        call_func_8021B3BC_5D694C(arg0, 0, 1.0f, 0);
        var_f0 = D_08007AD0_6FF660;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 1) {
        call_func_8021B3BC_5D694C(arg0, 1, 0.25f, 0);
        var_f0 = D_08007AD4_6FF664;
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 2) {
        call_func_8021B3BC_5D694C(arg0, 2, 0.25f, 0);
        var_f0 = D_08007AD8_6FF668;
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 3) {
        call_func_8021B3BC_5D694C(arg0, 3, 0.25f, 0);
        var_f0 = D_08007ADC_6FF66C;
        M2C_FIELD(arg0, s8 *, 0x6C) = 3;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 4) {
        call_func_8021B3BC_5D694C(arg0, 4, 0.25f, 0);
        var_f0 = D_08007AE0_6FF670;
        M2C_FIELD(arg0, s8 *, 0x6C) = 4;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 5) {
        call_func_8021B3BC_5D694C(arg0, 5, 0.25f, 0);
        var_f0 = D_08007AE4_6FF674;
        M2C_FIELD(arg0, s8 *, 0x6C) = 5;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 6) {
        call_func_8021B3BC_5D694C(arg0, 6, 0.25f, 0);
        var_f0 = D_08007AE8_6FF678;
        M2C_FIELD(arg0, s8 *, 0x6C) = 6;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
    }
    if (temp_v0 == 7) {
        call_func_8021B3BC_5D694C(arg0, 6, 0.25f, 0);
        var_f0 = D_08007AEC_6FF67C;
        M2C_FIELD(arg0, s8 *, 0x6C) = 6;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    } else {
        if (temp_v0 == 8) {
            call_func_8021B3BC_5D694C(arg0, 2, 0.25f, 0);
            var_f0 = D_08007AF0_6FF680;
            M2C_FIELD(arg0, s8 *, 0x6C) = 2;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
        }
        if (temp_v0 == 9) {
            call_func_8021B3BC_5D694C(arg0, 0, 1.0f, 0);
            var_f0 = D_08007AF4_6FF684;
            M2C_FIELD(arg0, s8 *, 0x6C) = 0;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
        }
        if (temp_v0 == 0xA) {
            call_func_8021B3BC_5D694C(arg0, 4, 0.05f, 0);
            var_f0 = D_08007AF8_6FF688;
            M2C_FIELD(arg0, s8 *, 0x6C) = 4;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        goto end;
        }
        if (temp_v0 == 0xB) {
            call_func_8021B3BC_5D694C(arg0, 8, 1.0f, 0);
            var_f0 = D_08007AFC_6FF68C;
            M2C_FIELD(arg0, s8 *, 0x6C) = 0;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        }
    }
end:
    if (M2C_FIELD(arg0, u8 *, 0xD3) == 1) {
        call_func_80034E8C_35A8C(&func_080022EC_6F9E7C);
        return;
    }
    call_func_80034E8C_35A8C(&func_0800218C_6F9D1C);
}
