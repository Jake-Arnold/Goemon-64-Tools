#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_8000F420_10020[];
#define call_func_8000F420_10020 ((void (*)(s32, s32 *, s32, s32))func_8000F420_10020)
extern u8 func_800240DC_24CDC[];
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern u8 func_800352EC_35EEC[];
#define call_func_800352EC_35EEC ((M2C_UNK (*)(M2C_UNK *))func_800352EC_35EEC)
extern f64 D_08006DC8_6CEFD8;
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080010A0_6C92B0;

void func_08000F70_6C9180(void *arg0, void *arg1) {
    f32 temp_f0_2;

    if (call_func_800240DC_24CDC(0x16C) == 0) {
            if ((6.0f <= M2C_FIELD(arg1, f32 *, 0x28)) && (M2C_FIELD(arg1, f32 *, 0x28) < 7.0f)) {
            M2C_FIELD(arg1, u8 *, 0x7C) = 2U;
        }
        temp_f0_2 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xD8) - D_08006DC8_6CEFD8);
        M2C_FIELD(arg0, f32 *, 0xD8) = temp_f0_2;
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + temp_f0_2);
        if (M2C_FIELD(arg1, f32 *, 0xC) < 310.0f) {
            M2C_FIELD(arg1, f32 *, 0xC) = 310.0f;
            M2C_FIELD(arg1, u8 *, 0x7C) = (u8) (M2C_FIELD(arg1, u8 *, 0x7C) & 0xFFFD);
            M2C_FIELD(arg1, f32 *, 0x28) = 7.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            call_func_8000F420_10020(0x2A2, &D_8020CBF0_5C8B00, arg1, 0x44960000);
            if (M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x184) & 8) {
                M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x184) = (s32) (M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x184) | 0x80);
            }
            call_func_800352EC_35EEC(&func_080010A0_6C92B0);
        }
    }
}
