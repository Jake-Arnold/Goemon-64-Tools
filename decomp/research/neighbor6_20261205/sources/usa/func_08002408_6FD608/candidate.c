#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern unsigned char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, int, float, int))func_8021664C_5D1B1C)
extern unsigned char func_80218DCC_5D429C[];
#define CALL_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)
extern unsigned char func_80219E08_5D52D8[];
#define CALL_func_8021EB78_5DA108 ((M2C_UNK (*)(void *, M2C_UNK))func_80219E08_5D52D8)
extern unsigned char func_080024F8_6FD6F8[];

void func_08002408_6FD608(void *arg0, void *arg1) {
    int temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x19B;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x260;
    if (temp_v0 == 0) {
        M2C_FIELD(arg1, f32 *, 8) = -20.0f;
    } else if (temp_v0 == 1) {
        M2C_FIELD(arg1, f32 *, 8) = -60.0f;
    } else if (temp_v0 == 2) {
        M2C_FIELD(arg1, f32 *, 8) = -100.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x80) = 2.0f;
    CALL_func_8021B3BC_5D694C(arg0, 0, 0.0f, 2);
    CALL_func_8021DB3C_5D90CC(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    CALL_func_8021EB78_5DA108(arg0, 0x41200000);
    M2C_FIELD(arg0, s16 *, 0xD0) = -0x32;
    CALL_func_80034E8C_35A8C(&func_080024F8_6FD6F8);
}
