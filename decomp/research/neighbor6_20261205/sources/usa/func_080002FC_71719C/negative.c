#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8003F1D8_3FDD8[];
#define call_func_8003F1D8_3FDD8 ((s32 (*)())func_8003F1D8_3FDD8)
extern u8 func_802204FC_5DB9CC[];
#define call_func_802204FC_5DB9CC ((M2C_UNK (*)(u8 *,s32))func_802204FC_5DB9CC)
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK D_CF89C;
extern M2C_UNK func_080003D0_717270;
extern M2C_UNK func_80221F34_5DD404;
extern s32 D_8015C5C8_15D1C8;

void func_080002FC_71719C(u8 *arg0, u8 *arg1) {
    s32 temp_t7; s32 gp;

    call_func_802204FC_5DB9CC(arg0, 0x4);
    if (call_func_8003F1D8_3FDD8() == 0) {
        M2C_FIELD(arg0, s32 *, 0x68)&=~0x100;

        M2C_FIELD(arg0, s32 *, 0x68)&=~0x400;
        *(s32*)((s32)&D_CF89C+D_8015C5C8_15D1C8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x14E);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x150);
        M2C_FIELD(arg1, u16 *, 0x7E) = (u16) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x154);
        M2C_FIELD(arg1, s8 *, 0x7C) = (s8) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x156);
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_080003D0_717270;
        call_func_8003521C_35E1C(&func_80221F34_5DD404);
    }
}
