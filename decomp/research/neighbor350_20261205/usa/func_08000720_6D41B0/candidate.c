typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021927C_5D474C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021927C_5D474C)
extern u8 func_8021A764_5D5C34[];
#define call_func_8021F4D4_5DAA64 ((s32 (*)(void *, void *, s32, s32))func_8021A764_5D5C34)
extern u8 func_8021B4FC_5D69CC[];
#define call_func_8022026C_5DB7FC ((M2C_UNK (*)(void *))func_8021B4FC_5D69CC)
extern M2C_UNK D_8004B10;
extern M2C_UNK func_080007E8_6D4278;

void func_08000720_6D41B0(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_8021F4D4_5DAA64(arg0, &D_8004B10, 3, 2);
        call_func_8021DFEC_5D957C(arg0);
        call_func_8022026C_5DB7FC(arg0);
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) ((s32) M2C_FIELD(arg0, u8 *, 0x98) / 10) + 1.5);
        M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
        M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
        call_func_80034E8C_35A8C(&func_080007E8_6D4278);
    }
}
