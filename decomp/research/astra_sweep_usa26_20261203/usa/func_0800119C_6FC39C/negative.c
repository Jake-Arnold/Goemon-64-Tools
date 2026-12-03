typedef float f32; typedef double f64; typedef int M2C_UNK; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32;
#define M2C_FIELD(p,t,o) (*(t)((s8 *)(p)+(o)))
#ifndef NULL
#define NULL ((void *)0)
#endif




extern u8 func_8000F468_10068[];
extern u8 func_8003521C_35E1C[];
extern u8 D_8020CBF0_5C8B00[];
extern u8 func_080010A8_6FC2A8[];

void func_0800119C_6FC39C(void *arg0, void *arg1) {
*(volatile int *)0x80000000=1;
{
    M2C_FIELD(arg1, u16 *, 0x14) += M2C_FIELD(arg0, s16 *, 0xDA);
    if ((M2C_FIELD(arg1, u16 *, 0x14) & 0xFF) == 0) {
        ((void (*)(s32, void *, void *, f32))func_8000F468_10068)(0x2A0, D_8020CBF0_5C8B00, arg1, 800.0f);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x32;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        ((void (*)(void *))func_8003521C_35E1C)(func_080010A8_6FC2A8);
    }
}}
