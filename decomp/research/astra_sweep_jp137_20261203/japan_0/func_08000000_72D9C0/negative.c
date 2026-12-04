typedef float f32; typedef double f64; typedef int M2C_UNK; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32;
#define M2C_FIELD(p,t,o) (*(t)((s8 *)(p)+(o)))
#ifndef NULL
#define NULL ((void *)0)
#endif


s32 func_08000D60_72E720(s32);                      /* extern */
extern char func_80014480_15080;
extern char func_80034E8C_35A8C;
extern s32 g_system_ptr;
extern s32 D_80162420_163020[];
extern M2C_UNK func_08000090_72DA50;
extern M2C_UNK func_80226EFC_5E248C;

void func_08000000_72D9C0(void *arg0, M2C_UNK arg1) {
*(volatile int *)0x80000000=1;
{
u8 *sp1C;
u8 *temp_v0; temp_v0 = ((void * (*)()) &func_80014480_15080)(g_system_ptr + 0xC7FA4, 0x18);
M2C_FIELD(arg0, void **, 0xD0) = temp_v0; sp1C = temp_v0;
M2C_FIELD(sp1C, s32 *, 0xC) = func_08000D60_72E720(D_80162420_163020[35]); M2C_FIELD(arg0, s32 *, 0xC0) = 0x7D0;
M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_08000090_72DA50; ((M2C_UNK (*)()) &func_80034E8C_35A8C)(&func_80226EFC_5E248C);
}}
