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

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))



extern char func_8000F1E0_FDE0;
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK))&func_8000F1E0_FDE0)
extern char func_8021DFEC_5D957C;
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))&func_8021DFEC_5D957C)
extern char func_8021FE0C_5DB39C;
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)
extern f64 D_080008A0_6D8CA0;
extern M2C_UNK D_802119E0_5CD9B0;

void func_08000348_6D8748(void *arg0, M2C_UNK arg1) {
    f64 var_f0;
    u16 var_v0;

    var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    if ((var_v0 & 0xF) != 0xF) {
        goto block_2;
    }
    call_func_8000F1E0_FDE0(0x261, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
block_2:
    var_f0 = D_080008A0_6D8CA0;
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (var_v0 - 1);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x78) * var_f0);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x80) * var_f0);
    if (var_v0 != 0) {
        goto block_4;
    }
    call_func_8021DFEC_5D957C(arg0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
block_4:
    return;
}
