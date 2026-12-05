typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_8003521C_35E1C(M2C_UNK *);     /* extern */
M2C_UNK func_80038BC8_397C8(M2C_UNK);               /* extern */
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801F9968_624D48;

void func_801F98E4_624CC4(s32 arg0, M2C_UNK arg1) {
    u8 *temp_a1;
    u8 *temp_v0;

    temp_a1 = D_8020EED0_63A2B0 + 0x178;
    temp_v0 = D_8020EED0_63A2B0 + 0xA0;
    M2C_FIELD(temp_a1, f32 *, 0x11) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x10) = -10.0f;
    M2C_FIELD(temp_v0, f32 *, 0x14) = -472.0f;
    M2C_FIELD(temp_v0, f32 *, 4) = -18.0f;
    M2C_FIELD(temp_v0, f32 *, 8) = -400.0f;
    func_8003521C_35E1C(&func_801F9968_624D48);
    func_80038BC8_397C8(0x27);
}
