/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

typedef int M2C_UNK; typedef short M2C_UNK16; typedef char M2C_UNK8; typedef int M2C_UNK32; typedef long long M2C_UNK64;

#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
#ifndef NULL
#define NULL ((void*)0)
#endif

extern char func_80014480_15080;
extern char func_80034E8C_35A8C;
extern s32 g_system_ptr;
extern s32 func_080018E8_70D878;

void func_08002388_70E318(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    int var_v0;

    temp_v0 = ((s32 (*)(s32, M2C_UNK)) &func_80014480_15080)(g_system_ptr + 0xC7FA4, 0x3C);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, s32 *, 0xD0) = temp_v0;
        for (var_v0=0;var_v0!=15;var_v0+=1) {}
        ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_080018E8_70D878);
    }
}
