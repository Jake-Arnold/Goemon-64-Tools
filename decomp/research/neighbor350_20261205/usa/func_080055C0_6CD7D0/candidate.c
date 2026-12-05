typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_800124A0_130A0[];
#define call_func_80012030_12C30 ((M2C_UNK (*)(s32, M2C_UNK))func_800124A0_130A0)
extern u8 func_80012518_13118[];
#define call_func_800120A8_12CA8 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012518_13118)
extern u8 func_80012628_13228[];
#define call_func_800121B8_12DB8 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012628_13228)
extern u8 func_80012900_13500[];
#define call_func_80012490_13090 ((M2C_UNK (*)(s32, s32))func_80012900_13500)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80038BC8_397C8[];
#define call_func_80038838_39438 ((M2C_UNK (*)(M2C_UNK))func_80038BC8_397C8)
extern void *D_801FC628_5B8538;
extern M2C_UNK func_080056A0_6CD8B0;

void func_080055C0_6CD7D0(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    call_func_80012030_12C30(M2C_FIELD(arg0, s32 *, 0xE4), 0x41F00000);
    call_func_800120A8_12CA8(M2C_FIELD(arg0, s32 *, 0xE4), 0xC3150000, 0x43A28000, 0xC1500000);
    call_func_800121B8_12DB8(M2C_FIELD(arg0, s32 *, 0xE4), 0xC3AC0000, 0x43A50000, 0x43130000);
    call_func_80012490_13090(M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
    if (M2C_FIELD(arg0, u16 *, 0x8A)++ >= 0x78) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
        call_func_80038838_39438(0x15);
        call_func_80034E8C_35A8C(&func_080056A0_6CD8B0);
    }
}
