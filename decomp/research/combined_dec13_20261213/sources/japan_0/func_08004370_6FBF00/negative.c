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
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, f32, M2C_UNK))func_8021B3BC_5D694C)
extern f32 D_08007B90_6FF720;
extern f32 D_08007B94_6FF724;
extern f32 D_08007B98_6FF728;
extern f32 D_08007B9C_6FF72C;
extern f32 D_08007BA0_6FF730;
extern M2C_UNK func_08004518_6FC0A8;

void func_08004370_6FBF00(void *arg0, void *arg1) {
    f32 var_f20;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xd4);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (temp_v0 == 0) {
        call_func_8021B3BC_5D694C(arg0, 0, 0.05f, 0);
        var_f20 = D_08007B90_6FF720;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 1) {
        var_f20 = D_08007B94_6FF724;
        call_func_8021B3BC_5D694C(arg0, 1, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 2) {
        var_f20 = D_08007B98_6FF728;
        call_func_8021B3BC_5D694C(arg0, 2, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 3) {
        var_f20 = D_08007B9C_6FF72C;
        call_func_8021B3BC_5D694C(arg0, 3, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 4) {
        var_f20 = D_08007BA0_6FF730;
        call_func_8021B3BC_5D694C(arg0, 4, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
    }
end:
    call_func_80034E8C_35A8C(&func_08004518_6FC0A8);
}
