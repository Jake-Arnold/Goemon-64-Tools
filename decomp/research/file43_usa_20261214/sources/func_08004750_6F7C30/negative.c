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
extern u8 func_80216DF8_5D22C8[];
#define call_func_80216DF8_5D22C8 ((void (*)(void *, M2C_UNK))func_80216DF8_5D22C8)
extern f32 D_08007C94_6FB174;
extern f32 D_08007C98_6FB178;
extern f32 D_08007C9C_6FB17C;
extern f32 D_08007CA0_6FB180;
extern f32 D_08007CA4_6FB184;
extern f32 D_08007CA8_6FB188;
extern f32 D_08007CAC_6FB18C;
extern M2C_UNK func_0800496C_6F7E4C;
extern M2C_UNK func_08004A74_6F7F54;

void func_08004750_6F7C30(void *arg0, void *arg1) {
    s32 temp_v0;
    f32 scale;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xd4);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (temp_v0 == 0) {
        scale = D_08007C94_6FB174;
        call_func_8021664C_5D1B1C(arg0, 1, scale, 0);
        scale = D_08007C98_6FB178;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 1) {
        call_func_8021664C_5D1B1C(arg0, 4, 0.05f, 0);
        scale = D_08007C9C_6FB17C;
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 2) {
        call_func_8021664C_5D1B1C(arg0, 7, 0.05f, 0);
        scale = D_08007CA0_6FB180;
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 3) {
        call_func_8021664C_5D1B1C(arg0, 10, 0.05f, 0);
        scale = D_08007CA4_6FB184;
        M2C_FIELD(arg0, s8 *, 0x6C) = 3;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 4) {
        call_func_8021664C_5D1B1C(arg0, 13, 0.05f, 0);
        scale = D_08007CA8_6FB188;
        M2C_FIELD(arg0, s8 *, 0x6C) = 4;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        goto block_12;
    }
    if (temp_v0 == 5) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x1A2;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
        call_func_80216DF8_5D22C8(arg0, 0);
        scale = D_08007CAC_6FB18C;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        call_func_8003521C_35E1C(&func_08004A74_6F7F54);
        return;
    }
block_12:
    call_func_8003521C_35E1C(&func_0800496C_6F7E4C);
}
