typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern u8 func_80218DCC_5D429C[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)
extern u8 func_8021B424_5D68F4[];
#define call_func_80220194_5DB724 ((M2C_UNK (*)(void *,u16,f32))func_8021B424_5D68F4)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08002A84_6DC954;

void func_080029C0_6DC890(void *arg0, void *arg1) {
    s32 temp_v0; u32 flag;

    call_func_80220194_5DB724(arg0,M2C_FIELD(arg1, u16 *, 0x1a), 0.45f);
    flag = M2C_FIELD(arg0,u16 *,0x8A)-- == 0;
    if(flag) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        call_func_8021B3BC_5D694C(arg0, 2, 0x3E800000, 4);
        call_func_8021DB3C_5D90CC(arg0, 3);
        call_func_8000F1E0_FDE0(0x214, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        call_func_80034E8C_35A8C(&func_08002A84_6DC954);
    }
}
