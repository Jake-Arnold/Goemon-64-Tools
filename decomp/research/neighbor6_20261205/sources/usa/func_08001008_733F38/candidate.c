#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_8021B988_5D6E58[];
#define call_func_8021B988_5D6E58 ((s32 (*)(void *, s32, s32, s32, f32))func_8021B988_5D6E58)
extern u8 func_802268A8_5E1D78[];
#define call_func_802268A8_5E1D78 ((s32 (*)())func_802268A8_5E1D78)

void func_08001008_733F38(void *arg0, void *arg1) {


    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(var_v1, s32 *, 8) + M2C_FIELD(arg1, u16 *, 0x16)) & 0x3FF);
    if (M2C_FIELD(var_v1, s32 *, 0xC) != 0) {

        if (call_func_802268A8_5E1D78() != 0) {
            M2C_FIELD(var_v1, s32 *, 0xC) = 0;
        }
    }
    if (M2C_FIELD(var_v1, s32 *, 0x10) != 0) {

        if (call_func_8021B988_5D6E58(arg0, M2C_FIELD(var_v1, s32 *, 0x14), M2C_FIELD(var_v1, s32 *, 0x18), M2C_FIELD(var_v1, s32 *, 0x1C), M2C_FIELD(var_v1, f32 *, 0x20)) == 0) {
            M2C_FIELD(var_v1, s32 *, 0x10) = 0;
        }
    }
    if (M2C_FIELD(var_v1, s32 *, 0x2C) != 0) {
        M2C_FIELD(var_v1, f32 *, 0x28) = (f32) (M2C_FIELD(var_v1, f32 *, 0x24) + M2C_FIELD(var_v1, f32 *, 0x28));

        if (M2C_FIELD(var_v1, f32 *, 0x28) >= 1024.0f) {
            M2C_FIELD(var_v1, f32 *, 0x28) = (f32) (M2C_FIELD(var_v1, f32 *, 0x28) - 1024.0f);
        } else if (M2C_FIELD(var_v1, f32 *, 0x28) < 0.0f) {
            M2C_FIELD(var_v1, f32 *, 0x28) = (f32) (M2C_FIELD(var_v1, f32 *, 0x28) + 1024.0f);
        }
        M2C_FIELD(var_v1, s32 *, 0x2C) = (s32) (M2C_FIELD(var_v1, s32 *, 0x2C) - 1);
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (u32) M2C_FIELD(var_v1, f32 *, 0x28);
    }
}
