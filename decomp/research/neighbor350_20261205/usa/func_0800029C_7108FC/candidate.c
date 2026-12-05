typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80038BC8_397C8[];
#define call_func_80038838_39438 ((M2C_UNK (*)(M2C_UNK))func_80038BC8_397C8)
extern u8 func_80221F70_5DD440[];
#define call_func_80226CE0_5E2270 ((M2C_UNK (*)())func_80221F70_5DD440)
extern u8 func_80223E9C_5DF36C[];
#define call_func_80228C0C_5E419C ((s32 (*)(s32, M2C_UNK, u8 *))func_80223E9C_5DF36C)
extern char D_3AE23[];
extern s32 D_801FC604_5B8514;
extern M2C_UNK func_08000360_7109C0;
extern u8 * D_8015C5C8_15D1C8;

void func_0800029C_7108FC(u8 *arg0, M2C_UNK arg1) {
    u8 *temp_s0;

    temp_s0 = M2C_FIELD(arg0, u8 **, 0xD0);
    call_func_80226CE0_5E2270();
    if (M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        call_func_80038838_39438(0x5C);
        M2C_FIELD(temp_s0, u8 *, 0x20) = 0U;
        M2C_FIELD(temp_s0, s32 *, 0x1C) = call_func_80228C0C_5E419C(D_801FC604_5B8514, 3, temp_s0 + 0x20);
    }
    if (M2C_FIELD(temp_s0, u8 *, 0x20) != 0) {
        M2C_FIELD(temp_s0, u8 *, 0x20) = 0U;
        *(s8 *)(D_3AE23 + (u32)D_8015C5C8_15D1C8) = 1;
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
        call_func_80034E8C_35A8C(&func_08000360_7109C0);
    }
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (M2C_FIELD(arg0, u16 *, 0x8A) + 1);
}
