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
extern f32 D_08007C24_6FB104;
extern f32 D_08007C28_6FB108;
extern f32 D_08007C2C_6FB10C;
extern f32 D_08007C30_6FB110;
extern f32 D_08007C34_6FB114;
extern f32 D_08007C38_6FB118;
extern f32 D_08007C3C_6FB11C;
extern M2C_UNK func_080022F0_6F57D0;
extern M2C_UNK func_08002F60_6F6440;

void func_08002CC0_6F61A0(void *arg0, void *arg1) {
    f32 var_f20;
    f32 scale;
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xd4);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (temp_v0 == 0) {
        var_f20 = D_08007C24_6FB104;
        call_func_8021664C_5D1B1C(arg0, 0, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 1) {
        var_f20 = D_08007C28_6FB108;
        call_func_8021664C_5D1B1C(arg0, 2, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 2) {
        var_f20 = D_08007C2C_6FB10C;
        call_func_8021664C_5D1B1C(arg0, 4, var_f20, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
    }
    if (temp_v0 == 3) {
        call_func_8021664C_5D1B1C(arg0, 5, 0.05f, 0);
        var_f20 = D_08007C30_6FB110;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
    } else {
        if (temp_v0 == 4) {
            var_f20 = D_08007C34_6FB114;
            call_func_8021664C_5D1B1C(arg0, 1, var_f20, 0);
            M2C_FIELD(arg0, s8 *, 0x6C) = 0;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        goto end;
        }
        if (temp_v0 == 5) {
            call_func_8021664C_5D1B1C(arg0, 6, 0.05f, 0);
            M2C_FIELD(arg0, s8 *, 0x6C) = 3;
            M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
            M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
            M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
        } else if (temp_v0 == 6) {
            call_func_8021664C_5D1B1C(arg0, 7, 0.05f, 0);
            scale = D_08007C38_6FB118;
            M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E0;
            M2C_FIELD(arg1, f32 *, 0x1C) = scale;
            M2C_FIELD(arg1, f32 *, 0x20) = scale;
            M2C_FIELD(arg1, f32 *, 0x24) = scale;
        } else if (temp_v0 == 7) {
            var_f20 = D_08007C3C_6FB11C;
            call_func_8021664C_5D1B1C(arg0, 8, var_f20, 0);
            M2C_FIELD(arg0, s8 *, 0x6C) = 1;
            M2C_FIELD(arg1, f32 *, 0x1C) = var_f20;
            M2C_FIELD(arg1, f32 *, 0x20) = var_f20;
            M2C_FIELD(arg1, f32 *, 0x24) = var_f20;
        }
    }
end:
    if (M2C_FIELD(arg0, u8 *, 0xD3) == 1) {
        call_func_8003521C_35E1C(&func_080022F0_6F57D0);
        return;
    }
    call_func_8003521C_35E1C(&func_08002F60_6F6440);
}
