typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_80035214_35E14[];
#define call_func_80034E84_35A84 ((M2C_UNK (*)(void *, M2C_UNK *))func_80035214_35E14)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80035244_35E44[];
#define call_func_80034EB4_35AB4 ((M2C_UNK (*)(void *, M2C_UNK *))func_80035244_35E44)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_80218D90_5D4260[];
#define call_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80218D90_5D4260)
extern u8 func_80219E70_5D5340[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, s32, s32))func_80219E70_5D5340)
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_08002610_728AA0;
extern M2C_UNK func_80218F30_5D4400;
extern M2C_UNK func_8021925C_5D472C;

void func_08002508_728998(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02A007E1;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    M2C_FIELD(arg0, s16 *, 0x96) = 1;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x32C;
    call_func_8021EBE0_5DA170(arg0, 7, 0);
    call_func_8021B3BC_5D694C(arg0, 0, 0.25f, 0);
    call_func_8021DB00_5D9090(arg0, 5, 5, 0xA, 0);
    call_func_80034E84_35A84(arg0, &func_8021925C_5D472C);
    call_func_80034EB4_35AB4(arg0, &func_80218F30_5D4400);
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8);
    M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) + 1);
    M2C_FIELD(arg0, s16 *, 0xA8) = 0x2A;
    call_func_80034E8C_35A8C(&func_08002610_728AA0);
}
