typedef float f32; typedef double f64; typedef int M2C_UNK; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32;
#define M2C_FIELD(p,t,o) (*(t)((s8 *)(p)+(o)))
#ifndef NULL
#define NULL ((void *)0)
#endif


extern char func_80003E10_4A10;
extern char func_80003EA0_4AA0;

void func_08001874_7092B4(void *arg0, u16 arg1) {
*(volatile int *)0x80000000=1;
{
    char reserved[4];
    u8 *sp18;

    sp18 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(sp18, f32 *, 0x10) = (f32) (((f32 (*)(u16)) &func_80003EA0_4AA0)(arg1) * 185.0f);
    M2C_FIELD(sp18, f32 *, 8) = (f32) (((f32 (*)(u16)) &func_80003E10_4A10)(arg1) * 185.0f);
    M2C_FIELD(sp18, u16 *, 0x16) = arg1;
}}
