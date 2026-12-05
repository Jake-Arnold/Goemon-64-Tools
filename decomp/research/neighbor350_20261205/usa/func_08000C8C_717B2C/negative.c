typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)())func_8003521C_35E1C)
extern char func_8003D388_3DF88[];
#define CALL_func_8003CFF8_3DBF8 ((M2C_UNK (*)())func_8003D388_3DF88)
extern char func_80221C0C_5DD0DC[];
#define CALL_func_8022697C_5E1F0C ((M2C_UNK (*)())func_80221C0C_5DD0DC)
extern u8 *D_801FC604_5B8514;
extern M2C_UNK func_08000D3C_717BDC;

void func_08000C8C_717B2C(u8 *arg0, M2C_UNK arg1) {
u8 *temp_v0;
s32 var_a1;


    temp_v0 = M2C_FIELD(arg0, u8 **, 0xf0);
    if (M2C_FIELD(temp_v0, u8 *, 0xCD) == 3) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        CALL_func_8022697C_5E1F0C(arg0, 0, 0x3F000000, 1);

        CALL_func_8003CFF8_3DBF8(M2C_FIELD(arg0, u16 *, 0xA4), (temp_v0 == D_801FC604_5B8514) ? 1 : 2);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xEFFFFFFF);
        CALL_func_80034E8C_35A8C(&func_08000D3C_717BDC);
    }
}
