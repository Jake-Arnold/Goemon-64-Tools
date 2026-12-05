#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8003521C_35E1C(u8 *);
void func_801D2EE4_5FE2C4(u8 *,u8 *);
f32 func_801D2F40_5FE320(u8 *,f32);
void  func_801D5C30_601010(s32, f32, f32, u16, u16);
s32 func_801D5D98_601178(u8 *, s32, f32, f32);
void func_801D655C_60193C(u8 *,f32,f32,f32,f32);
void func_801D67FC_601BDC(u8 *,f32,f32,f32,f32);
void func_801D6A30_601E10(u8 *,f32,f32,f32);
void func_801F76D0_622AB0(u8 *);

extern u8 func_801F3BAC_61EF8C[];
extern u8 func_801F3DCC_61F1AC[];
M2C_UNK func_801F80F0_6234D0(u8 *, u8);           /* extern */
extern M2C_UNK D_8020B260_636640;

void func_801F3C9C_61F07C(u8 *arg0, u8 *arg1) {


    func_801D655C_60193C(arg0, -300.0f, 300.0f, 0.2f, 6.0f);
    func_801D67FC_601BDC(arg0, -600.0f, -400.0f, 0.2f, 3.0f);
    func_801D6A30_601E10(arg0, -100.0f, 0.2f, 1.0f);
    func_801D5C30_601010((s32) arg0, M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), func_801D5D98_601178(arg0, 0x30, 4.0f, 3.0f), 0U);
    func_801F76D0_622AB0(arg0);
    if (func_801D2F40_5FE320(arg1, 50.0f) == 0.0f) {
        func_801F80F0_6234D0(arg0, M2C_FIELD(arg0, u8 *, 0x87));
        M2C_FIELD(arg0, s32 *, 0x84) += 1;
        if (M2C_FIELD(arg0, s32 *, 0x84) == 8) {
            func_8003521C_35E1C(func_801F3DCC_61F1AC);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x14;
        func_801D2EE4_5FE2C4(arg1, &D_8020B260_636640);
        func_8003521C_35E1C(func_801F3BAC_61EF8C);
    }
}
