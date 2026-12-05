typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_8022026C_5DB73C[];
#define call_func_80224FDC_5E056C ((void (*)(void *, s32, s32, s32))func_8022026C_5DB73C)
extern M2C_UNK func_08002EC8_6B6168;
extern M2C_UNK func_08002FFC_6B629C;

void func_08002E34_6B60D4(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x8D) == 1) {
        call_func_80034E8C_35A8C(&func_08002FFC_6B629C);
        return;
    }
    call_func_8021B3BC_5D694C(arg0, 3, 0.3333333432674408f, 0);
    call_func_80224FDC_5E056C(arg0, 0x80, 0x80, 0xFF);
    call_func_80034E8C_35A8C(&func_08002EC8_6B6168);
}
