typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_801D2EE4_5FE2C4(s32, M2C_UNK *);
f32 func_801D3018_5FE3F8(void *, f32);
M2C_UNK func_801D5C30_601010(void *, s32, s32, s32, s32);
s32 func_801D5D98_601178(void *, s32, f32, f32);
void func_801D655C_60193C(void *, f32, f32, f32, f32);
void func_801D67FC_601BDC(u8 *, f32, f32, f32, f32);
u8 func_801D6A30_601E10(void *, f32, f32, f32);
void func_801F76D0_622AB0(void *);
extern s32 D_8020B298_636678;
extern s32 func_801F3C9C_61F07C;

void func_801F3BAC_61EF8C(u8 *arg0, void *arg1) {
    s32 temp_t7;

    func_801D655C_60193C(arg0, -300.0f, 300.0f, 0.2f, 6.0f);
    func_801D67FC_601BDC(arg0, -600.0f, -400.0f, 0.2f, 3.0f);
    func_801D6A30_601E10(arg0, -100.0f, 0.2f, 1.0f);
    func_801D5C30_601010(arg0, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x78), func_801D5D98_601178(arg0, 0x30, 4.0f, 3.0f) & 0xFFFF, 0);
    func_801F76D0_622AB0(arg0);
    func_801D3018_5FE3F8(arg1, 20.0f);
    M2C_FIELD(arg0, s32 *, 0x7C) = M2C_FIELD(arg0, s32 *, 0x7C) - 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        func_801D2EE4_5FE2C4((s32) arg1, &D_8020B298_636678);
        func_8003521C_35E1C(&func_801F3C9C_61F07C);
    }
}
