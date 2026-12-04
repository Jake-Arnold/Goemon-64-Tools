typedef float f32; typedef double f64; typedef int M2C_UNK; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32;
#define M2C_FIELD(p,t,o) (*(t)((s8 *)(p)+(o)))
#ifndef NULL
#define NULL ((void *)0)
#endif


extern char func_80023DF0_249F0;
extern char func_80024038_24C38;
extern char func_8003521C_35E1C;
extern M2C_UNK func_080003AC_70CBCC;
extern M2C_UNK func_08000A8C_70D2AC;

void func_0800032C_70CB4C(void *arg0, M2C_UNK arg1) {
*(volatile int *)0x80000000=1;
{
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD4);
    if (temp_v0 == 0) {
        ((M2C_UNK (*)()) &func_80023DF0_249F0)(M2C_FIELD(arg0, u16 *, 0xD0));
    } else if (temp_v0 == 1) {
        ((M2C_UNK (*)()) &func_80024038_24C38)(M2C_FIELD(arg0, u16 *, 0xD0));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_080003AC_70CBCC;
    ((M2C_UNK (*)()) &func_8003521C_35E1C)(&func_08000A8C_70D2AC);
}}
