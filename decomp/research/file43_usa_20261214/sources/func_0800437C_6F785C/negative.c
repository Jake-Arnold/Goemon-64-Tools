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
#define call_func_8021664C_5D1B1C ((void (*)(void *, M2C_UNK, f32, M2C_UNK))func_8021664C_5D1B1C)
extern f32 D_08007C70_6FB150;
extern f32 D_08007C74_6FB154;
extern f32 D_08007C78_6FB158;
extern f32 D_08007C7C_6FB15C;
extern f32 D_08007C80_6FB160;
extern M2C_UNK func_08004524_6F7A04;

void func_0800437C_6F785C(void *arg0, void *arg1) {
    f32 var_f20;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xd4);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (temp_v0 == 0) {
        call_func_8021664C_5D1B1C(arg0, 0, 0.05f, 0);
        var_f20 = D_08007C70_6FB150;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 1) {
        var_f20 = D_08007C74_6FB154;
        call_func_8021664C_5D1B1C(arg0, 1, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 2) {
        var_f20 = D_08007C78_6FB158;
        call_func_8021664C_5D1B1C(arg0, 2, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 3) {
        var_f20 = D_08007C7C_6FB15C;
        call_func_8021664C_5D1B1C(arg0, 3, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 4) {
        var_f20 = D_08007C80_6FB160;
        call_func_8021664C_5D1B1C(arg0, 4, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
    }
end:
    call_func_8003521C_35E1C(&func_08004524_6F7A04);
}
