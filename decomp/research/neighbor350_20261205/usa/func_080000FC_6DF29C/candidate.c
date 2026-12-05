typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_802197D8_5D4CA8)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021FE0C_5DB39C ((void (*)(void *, s32, s32))func_8021B09C_5D656C)
extern u8 func_8021ED7C_5DA24C[];
#define call_func_80223AEC_5DF07C ((s32 (*)(void *))func_8021ED7C_5DA24C)
extern M2C_UNK func_080001CC_6DF36C;

void func_080000FC_6DF29C(void *arg0, M2C_UNK arg1) {
    s32 temp_t7;

    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    if (call_func_8021E548_5D9AD8(arg0, 4) == 0) {
        if (call_func_80223AEC_5DF07C(arg0) != 0) {
            call_func_8021FE0C_5DB39C(arg0, 0, 1);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x60) |= 1;
        M2C_FIELD(arg0, s32 *, 0x60) &= 0xFEFFFFFF;
        call_func_8021B3BC_5D694C(arg0, 0, 0.25f, 0);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x28;
        call_func_80034E8C_35A8C(&func_080001CC_6DF36C);
    }
}
