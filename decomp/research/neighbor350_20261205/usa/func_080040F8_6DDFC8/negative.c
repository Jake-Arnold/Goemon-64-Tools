typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((void (*)(s32, s32 *, s32, s32))func_8000F420_10020)
extern u8 func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(s32))func_800141C4_14DC4)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_8021DDE8_5D92B8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, s32, f32, f32, f32, s32))func_8021DDE8_5D92B8)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080041E4_6DE0B4;
extern M2C_UNK func_08004B18_6DE9E8;

void func_080040F8_6DDFC8(void *arg0, void *arg1) {

    void *temp_v0;

    if (M2C_FIELD(arg1, u8 *, 0x80) & 2) {
        temp_v0 = call_func_80222B58_5DE0E8(arg0, &func_08004B18_6DE9E8, 0xA, 0.0f, 12.0f, 10.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x24;

            M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x24);
            M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (M2C_FIELD(arg0, u16 *, 0xDE) + 1);
        }
        call_func_8021B3BC_5D694C(arg0, 2, 0.25f, 4);
        call_func_8000F1E0_FDE0(0x20B, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        call_func_80034E8C_35A8C(&func_080041E4_6DE0B4);
    }
}
