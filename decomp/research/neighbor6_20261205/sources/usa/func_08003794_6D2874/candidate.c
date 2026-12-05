#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern char func_8003521C_35E1C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern M2C_UNK func_08003718_6D27F8;

void func_08003794_6D2874(void *arg0, void *arg1) {
    u16 temp_v0;

    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);

    M2C_FIELD(arg0, f32 *, 0x7C) = 1.0f;

    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return; else  {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xFU;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        CALL_func_80034E8C_35A8C(&func_08003718_6D27F8);
    }
}
