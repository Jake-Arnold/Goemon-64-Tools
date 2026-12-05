#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_800240DC_24CDC[];
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern M2C_UNK func_08001C1C_6C9E2C;

void func_08001B1C_6C9D2C(void *arg0, void *arg1) {
    f64 temp_f0;
    s32 temp_t2;

    if (call_func_800240DC_24CDC(0x16C) == 0) {
        if (!(M2C_FIELD(arg1, u8 *, 0x7C) & 2)) {
            temp_f0 = (f64) M2C_FIELD(arg1, f32 *, 0x28);
            if ((temp_f0 > 1.0) && (temp_f0 < 4.0)) {
                M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) - 8);
            }
        } else {
            M2C_FIELD(arg1, u16 *, 0x7E) /= 2;
            if (!M2C_FIELD(arg1,u16*,0x7E)) {
                M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFEFFFFFF);
                call_func_8021664C_5D1B1C(arg0, 8, 0x3E000000, 4);
                call_func_8003521C_35E1C(&func_08001C1C_6C9E2C);
            }
        }
    }
}
