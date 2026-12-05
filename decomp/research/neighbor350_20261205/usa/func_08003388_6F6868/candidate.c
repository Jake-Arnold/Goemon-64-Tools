typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK D_8015CC30_15D830;
extern char D_CF898[];
extern char D_CF899[];
extern M2C_UNK func_08003404_6F68E4;
extern u32 D_8015C5C8_15D1C8;

void func_08003388_6F6868(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
        *(s8 *)((u32)D_8015C5C8_15D1C8 + (u32)D_CF899) = 0;
        M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xD4) = (s32) (M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xD4) | 1);
        *(s8 *)((u32)D_8015C5C8_15D1C8 + (u32)D_CF898) = M2C_FIELD(arg0, u16 *, 0xD8);
        call_func_80034E8C_35A8C(&func_08003404_6F68E4);
    }
}
