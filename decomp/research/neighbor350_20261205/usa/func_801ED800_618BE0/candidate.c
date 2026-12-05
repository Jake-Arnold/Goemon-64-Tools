typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_8003521C_35E1C(u8 *);
void func_8003522C_35E2C(u8 *,u8 *);
void func_80038BC8_397C8(s32);

extern u8 func_801E4A40_60FE20[];
extern u8 func_801ED8D4_618CB4[];
extern u8 *D_8020EED0_63A2B0;

void func_801ED800_618BE0(u8 *arg0, u8 *arg1) {
    s32 temp_v1;
    s32 var_v0;
    u8 *temp_v0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x7C);
    temp_v0 = D_8020EED0_63A2B0 + 0xA0;
    if (temp_v1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (temp_v1 - 1);
        M2C_FIELD(temp_v0, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x90) + M2C_FIELD(temp_v0, f32 *, 8);
        M2C_FIELD(temp_v0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x94) + M2C_FIELD(temp_v0, f32 *, 0);
        return;
    }
    var_v0 = M2C_FIELD(arg0, s32 *, 0x80);
    if (var_v0 == 0x1E) {
        func_80038BC8_397C8(0x12E);
        var_v0 = M2C_FIELD(arg0, s32 *, 0x80);
    }
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (var_v0 - 1);
    if (var_v0 <= 0) {
        func_8003522C_35E2C(M2C_FIELD(D_8020EED0_63A2B0, u8 **, 0x1D8), func_801E4A40_60FE20);
        M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C1) = 2;
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
        func_8003521C_35E1C(func_801ED8D4_618CB4);
    }
}
