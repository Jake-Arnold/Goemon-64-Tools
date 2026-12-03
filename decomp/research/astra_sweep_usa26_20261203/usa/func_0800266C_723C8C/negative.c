typedef float f32; typedef double f64; typedef int M2C_UNK; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32;
#define M2C_FIELD(p,t,o) (*(t)((s8 *)(p)+(o)))
#ifndef NULL
#define NULL ((void *)0)
#endif


extern char func_800141C4_14DC4;
extern char func_80023E94_24A94;
extern char func_800240DC_24CDC;
extern char func_8003521C_35E1C;
extern char func_80220410_5DB8E0;
extern M2C_UNK func_08002740_723D60;
extern M2C_UNK func_080027AC_723DCC;

void func_0800266C_723C8C(s32 arg0, M2C_UNK arg1) {
*(volatile int *)0x80000000=1;
{

    u8 *temp_v0;

    if ((((s32 (*)(M2C_UNK)) &func_800240DC_24CDC)(0xEE) != 0) || (((s32 (*)(M2C_UNK)) &func_80023E94_24A94)(2) != 0)) {
        ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08002740_723D60);
        return;
    }
    temp_v0 = ((void * (*)(s32, M2C_UNK *, M2C_UNK, M2C_UNK, f32, s32)) &func_80220410_5DB8E0)(arg0, &func_080027AC_723DCC, 0xC0C00000, 0x42FA0000, -102.0f, 0x8000);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x3E;

        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK)) &func_800141C4_14DC4)(0x3E);
    }
    ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08002740_723D60);
}}
