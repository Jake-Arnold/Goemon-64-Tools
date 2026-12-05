#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

s32 func_8000E28C_EE8C(f32, f32, f32, f32);
void func_8000E630_F230(f32, u16, u8 *, u8 *);
f32 func_8000ED00_F900(s32, u8 *);
void func_8000F3D8_FFD8(s32, s32, u8 *, f32);
void func_8003521C_35E1C(s32);
f32 func_801D2F40_5FE320(M2C_UNK, M2C_UNK);
void func_801D619C_60157C(u8 *);
M2C_UNK func_801F76D0_622AB0(u8 *);
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801F4220_61F600;

void func_801F40DC_61F4BC(u8 *arg0, s32 arg1) {
    f32 temp_f0;
    s32 temp_f16;
    s32 azimuth;
    f32 sp24;

    func_801D619C_60157C(arg0);
    func_801F76D0_622AB0(arg0);
    if ((f64) func_801D2F40_5FE320(arg1, 0x42a00004) >= 2.0) {
        M2C_FIELD(arg1, f32 *, 0x28) = 2.0f;
    }
    temp_f0 = func_8000ED00_F900((s32) arg0, M2C_FIELD(D_8020EED0_63A2B0, u8 **, 0x1CC));
    if (temp_f0 <= 400.0f) {
        sp24 = temp_f0;
        azimuth = func_8000E28C_EE8C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) azimuth;
        temp_f16 = (s32) sp24;
        M2C_FIELD(arg0, s32 *, 0x98) = temp_f16;
        func_8000E630_F230((f32) temp_f16, (u16) azimuth, arg1 + 8, arg1 + 0x10);
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x94) = 0x3FC;
        } else {
            M2C_FIELD(arg0, s32 *, 0x94) = 4;
        }
        M2C_FIELD(arg0, s32 *, 0x80) = 0x14;
        func_8000F3D8_FFD8(0x280, (s32) (D_8020EED0_63A2B0 + 0xA0), (u8 *) arg1, 1500.0f);
        func_8003521C_35E1C((s32) &func_801F4220_61F600);
    }
}
