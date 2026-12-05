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



extern char func_8000F420_10020;
#define call_func_8000F420_10020 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK))&func_8000F420_10020)
extern char func_8021927C_5D474C;
#define call_func_8021927C_5D474C ((M2C_UNK (*)(void *))&func_8021927C_5D474C)
extern char func_8021B09C_5D656C;
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021B09C_5D656C)
extern f64 D_080008A0_6D4330;
extern M2C_UNK D_8020CBF0_5C8B00;

void func_08000348_6D3DD8(void *arg0, M2C_UNK arg1) {
    f64 var_f0;
    u16 var_v0;

    var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    if ((var_v0 & 0xF) != 0xF) {
        goto block_2;
    }
    call_func_8000F420_10020(0x261, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
block_2:
    var_f0 = D_080008A0_6D4330;
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (var_v0 - 1);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x78) * var_f0);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x80) * var_f0);
    if (var_v0 != 0) {
        goto block_4;
    }
    call_func_8021927C_5D474C(arg0);
    call_func_8021B09C_5D656C(arg0, 0, 1);
block_4:
    return;
}
