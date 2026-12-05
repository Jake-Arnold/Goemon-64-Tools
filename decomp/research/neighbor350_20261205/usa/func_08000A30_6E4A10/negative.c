typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_08003058_6E7038[];
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK func_08000AA4_6E4A84;

void func_08000A30_6E4A10(void *arg0, M2C_UNK arg1) {
    s32 (*sp1C[1])(void *, s32);

    sp1C[0] = (s32 (*)(void *, s32))func_08003058_6E7038;
    sp1C[0](arg0, 0);
    if (!(M2C_FIELD(arg0, s32 *, 0x6c) & 0x20)) {
        sp1C[0](arg0, 0);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        call_func_80034E8C_35A8C(&func_08000AA4_6E4A84);
    }
}
