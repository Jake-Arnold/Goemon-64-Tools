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
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((void (*)(void *, M2C_UNK))func_8021BB68_5D70F8)
extern f32 D_08007BB4_6FF744;
extern f32 D_08007BB8_6FF748;
extern f32 D_08007BBC_6FF74C;
extern f32 D_08007BC0_6FF750;
extern f32 D_08007BC4_6FF754;
extern f32 D_08007BC8_6FF758;
extern f32 D_08007BCC_6FF75C;
extern M2C_UNK func_08004960_6FC4F0;
extern M2C_UNK func_08004A68_6FC5F8;

void func_08004744_6FC2D4(void *arg0, void *arg1) {
    s32 temp_v0;
    f32 scale;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (temp_v0 == 0) {
        scale = D_08007BB4_6FF744;
        call_func_8021B3BC_5D694C(arg0, 1, scale, 0);
        scale = D_08007BB8_6FF748;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 1) {
        call_func_8021B3BC_5D694C(arg0, 4, 0.05f, 0);
        scale = D_08007BBC_6FF74C;
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 2) {
        call_func_8021B3BC_5D694C(arg0, 7, 0.05f, 0);
        scale = D_08007BC0_6FF750;
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 3) {
        call_func_8021B3BC_5D694C(arg0, 10, 0.05f, 0);
        scale = D_08007BC4_6FF754;
        M2C_FIELD(arg0, s8 *, 0x6C) = 3;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 4) {
        call_func_8021B3BC_5D694C(arg0, 13, 0.05f, 0);
        scale = D_08007BC8_6FF758;
        M2C_FIELD(arg0, s8 *, 0x6C) = 4;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 5) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x1A2;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
        call_func_8021BB68_5D70F8(arg0, 0);
        scale = D_08007BCC_6FF75C;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        call_func_80034E8C_35A8C(&func_08004A68_6FC5F8);
        return;
    }
block_12:
    call_func_80034E8C_35A8C(&func_08004960_6FC4F0);
}
