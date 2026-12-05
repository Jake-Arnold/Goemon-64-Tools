typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)())func_8003521C_35E1C)
extern u8 func_80216DF8_5D22C8[];
#define CALL_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, s32))func_80216DF8_5D22C8)
extern u8 func_8021A310_5D57E0[];
#define CALL_func_8021F080_5DA610 ((M2C_UNK (*)())func_8021A310_5D57E0)
extern u8 func_80224ABC_5DFF8C[];
#define CALL_func_8022982C_5E4DBC ((M2C_UNK (*)())func_80224ABC_5DFF8C)
extern M2C_UNK func_08003570_6B2980;

void func_080034CC_6B28DC(void *arg0, M2C_UNK arg1) {
    int temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8e);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {

        M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x222;
        M2C_FIELD(arg0, u8 *, 0xD0) = 0xF8;
        M2C_FIELD(arg0, f32 *, 0xD4) = 1.0f;
        CALL_func_8021BB68_5D70F8(arg0,6);
        CALL_func_8021F080_5DA610(arg0);
        CALL_func_8022982C_5E4DBC(arg0, 2, 0x3F800000, 1);
        CALL_func_80034E8C_35A8C(&func_08003570_6B2980);
    }
}
