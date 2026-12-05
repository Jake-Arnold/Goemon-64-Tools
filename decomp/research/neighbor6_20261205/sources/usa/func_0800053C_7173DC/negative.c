#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_08002504_7193A4();                     /* extern */
M2C_UNK func_08002BE8_719A88();                     /* extern */
extern char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)())func_8003521C_35E1C)
extern char func_8003D388_3DF88[];
#define CALL_func_8003CFF8_3DBF8 ((M2C_UNK (*)())func_8003D388_3DF88)
extern char func_80221C0C_5DD0DC[];
#define CALL_func_8022697C_5E1F0C ((M2C_UNK (*)())func_80221C0C_5DD0DC)
extern u8 *D_801FC604_5B8514;
extern M2C_UNK func_080005E4_717484;

void func_0800053C_7173DC(u8 *arg0, M2C_UNK arg1) {
u8 *temp_v0;
s32 var_a1;


    func_08002504_7193A4();
    func_08002BE8_719A88();
    temp_v0 = M2C_FIELD(arg0, u8 **, 0xf0);
    if (M2C_FIELD(temp_v0, u8 *, 0xCD) == 3) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        CALL_func_8022697C_5E1F0C(arg0, 0, 0x3F000000, 1);
        if (temp_v0 == D_801FC604_5B8514) {
            var_a1 = 1;
        } else {
            var_a1 = 2;
        }
        CALL_func_8003CFF8_3DBF8(M2C_FIELD(arg0, u16 *, 0xA4), var_a1);
        CALL_func_80034E8C_35A8C(&func_080005E4_717484);
    }
}
