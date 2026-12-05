#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8003521C_35E1C(void *);
void func_801D2EE4_5FE2C4(void *,void *);
f32 func_801D31F0_5FE5D0(void *,f32);
void func_801D3B18_5FEEF8(void *,f32,s32);
void func_801D60E4_6014C4(void *);
void func_801EEEC0_61A2A0(void *);

extern u8 func_801E6FC4_6123A4[];
extern M2C_UNK D_8020B178_636558;
extern f64 D_8020E0C0_6394A0;
extern f64 D_8020E0C8_6394A8;

void func_801E6ECC_6122AC(void *arg0, void *arg1) {
    f64 temp_f0;



    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) < 0) {
        func_801D31F0_5FE5D0(arg0, 80.0f);
        func_801D3B18_5FEEF8(arg0, 80.0f, 0xA);
        func_801D60E4_6014C4(arg0);
        func_801EEEC0_61A2A0(arg0);
        temp_f0 = (f64) M2C_FIELD(arg1, f32 *, 0x10);
        if ((temp_f0 < D_8020E0C0_6394A0) && (D_8020E0C8_6394A8 < temp_f0)) {
            func_801D2EE4_5FE2C4(arg1, &D_8020B178_636558);
            M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(arg1, f32 *, 0x94) - 1.0f);
            func_8003521C_35E1C(func_801E6FC4_6123A4);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x9C) += 4;
        if (M2C_FIELD(arg0, s32 *, 0x9C) >= 0) {
            M2C_FIELD(arg0, s32 *, 0x9C) = 0;
                    }
        M2C_FIELD(arg1, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s32 *, 0x98) + M2C_FIELD(arg0, s32 *, 0x9C));
    }
}
