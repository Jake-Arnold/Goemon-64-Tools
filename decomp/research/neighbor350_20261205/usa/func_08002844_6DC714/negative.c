typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern u8 func_8021B424_5D68F4[];
#define call_func_80220194_5DB724 ((M2C_UNK (*)(void *, u16, f32, void *))func_8021B424_5D68F4)
extern M2C_UNK func_080027C0_6DC690;

void func_08002844_6DC714(void *arg0, void *arg1) {
    u32 flag; s32 temp_v0;

    if (M2C_FIELD(arg0, u8 *, 0xdc) != 0) {
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 1.35f, arg1);
    } else {
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0.9f, arg1);
    }
    flag = M2C_FIELD(arg0, u16 *, 0x8A)-- == 0;
    if (flag) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        call_func_80034E8C_35A8C(&func_080027C0_6DC690);
    }
    call_func_8021FE0C_5DB39C(arg0, 0, 0);
}
