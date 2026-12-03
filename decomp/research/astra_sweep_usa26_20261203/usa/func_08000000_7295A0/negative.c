typedef float f32; typedef double f64; typedef int M2C_UNK; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32;
#define M2C_FIELD(p,t,o) (*(t)((s8 *)(p)+(o)))
#ifndef NULL
#define NULL ((void *)0)
#endif


s32 func_08000DA4_72A344(s32);                      /* extern */
extern char func_800148F0_154F0;
extern char func_8003521C_35E1C;
extern s32 D_8015C5C8_15D1C8;
extern s32 D_8015CCBC;
extern M2C_UNK func_08000090_729630;
extern M2C_UNK func_8022218C_5DD65C;

void func_08000000_7295A0(void *arg0, M2C_UNK arg1) {
*(volatile int *)0x80000000=1;
{
u8 *sp1C;
u8 *temp_v0; temp_v0 = ((void * (*)()) &func_800148F0_154F0)(D_8015C5C8_15D1C8 + 0xC7FA4, 0x18);
M2C_FIELD(arg0, void **, 0xD0) = temp_v0; sp1C = temp_v0;
M2C_FIELD(sp1C, s32 *, 0xC) = func_08000DA4_72A344(D_8015CCBC); M2C_FIELD(arg0, s32 *, 0xC0) = 0x7D0;
M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_08000090_729630; ((M2C_UNK (*)()) &func_8003521C_35E1C)(&func_8022218C_5DD65C);
}}
