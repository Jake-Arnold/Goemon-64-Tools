#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_08003058_6E7038[];
#define call_func_08003058_6E7038 ((void (*)(void *, s32))func_08003058_6E7038)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_802196FC_5D4BCC[];
#define call_func_802196FC_5D4BCC ((s32 (*)(void *, f32, f32, f32, s32))func_802196FC_5D4BCC)
extern M2C_UNK func_08000974_6E4954;

void func_08000898_6E4878(void *arg0, void *arg1) {
    u16 temp_v0;
    u8 temp_t5;

    if (call_func_802196FC_5D4BCC(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xa4), 0.0f, (f32) M2C_FIELD(arg0, s16 *, 0xA2), 8) == 0) {
        call_func_08003058_6E7038(arg0, 0);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 1.0f);
        if ((u16) M2C_FIELD(arg1, u16 *, 0x14) < 0x120) {
            M2C_FIELD(arg1, u16 *, 0x14) = ((u16)(M2C_FIELD(arg1, u16 *, 0x14) + 6)) & 0x3FF;
            return;
        }
        M2C_FIELD(arg1, u16 *, 0x14) = 0x120U;
        temp_t5 = M2C_FIELD(arg0, u8 *, 0x98);
        M2C_FIELD(arg0, s8 *, 0x9B) = (s8) -(s8) temp_t5;
        M2C_FIELD(arg0, u8 *, 0x9A) = temp_t5;
        call_func_8003521C_35E1C(&func_08000974_6E4954);
    }
}
