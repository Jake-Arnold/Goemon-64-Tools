#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

s32 func_8000DDF0_E9F0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32);
void func_80034ED4_35AD4(void);
extern s32 D_8020A3A8_635788;

void func_801EB790_616B70(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x94) = M2C_FIELD(arg0, s32 *, 0x90) - 5;
    if (M2C_FIELD(arg0, s32 *, 0x90) <= 0) {
        func_80034ED4_35AD4();
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DDF0_E9F0(arg0, &D_8020A3A8_635788, 0xFF, 0, 0, M2C_FIELD(arg0, s32 *, 0x90)) | 0x40000000 | 0x20000000);
}
