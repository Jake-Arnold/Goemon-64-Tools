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
extern f32 D_08007B44_6FF6D4;
extern f32 D_08007B48_6FF6D8;
extern f32 D_08007B4C_6FF6DC;
extern f32 D_08007B50_6FF6E0;
extern f32 D_08007B54_6FF6E4;
extern f32 D_08007B58_6FF6E8;
extern f32 D_08007B5C_6FF6EC;
extern M2C_UNK func_080022EC_6F9E7C;
extern M2C_UNK func_08002F5C_6FAAEC;

void func_08002CBC_6FA84C(void *arg0, void *arg1) {
    f32 var_f20;
    f32 scale;
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xd4);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (temp_v0 == 0) {
        var_f20 = D_08007B44_6FF6D4;
        call_func_8021B3BC_5D694C(arg0, 0, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 1) {
        var_f20 = D_08007B48_6FF6D8;
        call_func_8021B3BC_5D694C(arg0, 2, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 2) {
        var_f20 = D_08007B4C_6FF6DC;
        call_func_8021B3BC_5D694C(arg0, 4, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 3) {
        call_func_8021B3BC_5D694C(arg0, 5, 0.05f, 0);
        var_f20 = D_08007B50_6FF6E0;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
    } else {
        if (temp_v0 == 4) {
            var_f20 = D_08007B54_6FF6E4;
            call_func_8021B3BC_5D694C(arg0, 1, var_f20, 0);
            M2C_FIELD(arg0, s8 *, 0x6C) = 0;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
        }
        if (temp_v0 == 5) {
            call_func_8021B3BC_5D694C(arg0, 6, 0.05f, 0);
            M2C_FIELD(arg0, s8 *, 0x6C) = 3;
            M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
            M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
            M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
        } else if (temp_v0 == 6) {
            call_func_8021B3BC_5D694C(arg0, 7, 0.05f, 0);
            scale = D_08007B58_6FF6E8;
            M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E0;
            M2C_FIELD(arg1, f32 *, 0x1C) = scale;
            M2C_FIELD(arg1, f32 *, 0x20) = scale;
            M2C_FIELD(arg1, f32 *, 0x24) = scale;
        } else if (temp_v0 == 7) {
            var_f20 = D_08007B5C_6FF6EC;
            call_func_8021B3BC_5D694C(arg0, 8, var_f20, 0);
            M2C_FIELD(arg0, s8 *, 0x6C) = 1;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        }
    }
end:
    if (M2C_FIELD(arg0, u8 *, 0xD3) == 1) {
        call_func_80034E8C_35A8C(&func_080022EC_6F9E7C);
        return;
    }
    call_func_80034E8C_35A8C(&func_08002F5C_6FAAEC);
}
