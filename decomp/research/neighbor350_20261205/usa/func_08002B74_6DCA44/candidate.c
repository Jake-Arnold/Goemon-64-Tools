typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern u8 func_80218DCC_5D429C[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)
extern u8 func_802196FC_5D4BCC[];
#define call_func_8021E46C_5D99FC ((s32 (*)(void *, s32, f32, s32, s32))func_802196FC_5D4BCC)
extern M2C_UNK func_08002C20_6DCAF0;

void func_08002B74_6DCA44(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if (call_func_8021E46C_5D99FC(arg0,M2C_FIELD(arg0, s32 *, 0xD4), 0, M2C_FIELD(arg0, s32 *, 0xD8), 8) == 0) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
        if (temp_v0 == 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000000);
            call_func_8021B3BC_5D694C(arg0, 0, 0x40000000, 1);
            call_func_8021DB3C_5D90CC(arg0, 1);
            call_func_80034E8C_35A8C(&func_08002C20_6DCAF0);
        }
    }
}
