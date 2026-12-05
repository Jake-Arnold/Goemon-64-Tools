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



extern char func_8021664C_5D1B1C;
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021664C_5D1B1C)
extern char func_80218D7C_5D424C;
#define call_func_80218D7C_5D424C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80218D7C_5D424C)
extern char func_80218DA8_5D4278;
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80218DA8_5D4278)
extern char func_8021927C_5D474C;
#define call_func_8021927C_5D474C ((M2C_UNK (*)(void *, void *))&func_8021927C_5D474C)
extern char func_80219E70_5D5340;
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_80219E70_5D5340)
extern char func_8021A644_5D5B14;
#define call_func_8021A644_5D5B14 ((M2C_UNK (*)())&func_8021A644_5D5B14)
extern char func_8021A764_5D5C34;
#define call_func_8021A764_5D5C34 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))&func_8021A764_5D5C34)
extern char func_8021B064_5D6534;
#define call_func_8021B064_5D6534 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))&func_8021B064_5D6534)
extern char func_8021B09C_5D656C;
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021B09C_5D656C)
extern char func_8021C654_5D7B24;
#define call_func_8021C654_5D7B24 ((M2C_UNK (*)(void *))&func_8021C654_5D7B24)
extern M2C_UNK D_08001CD0_6E8FE0;
extern f32 D_08001DFC_6E910C;
extern M2C_UNK D_8002980;

void func_08000E64_6E8174(void *arg0,void *arg1) {
    f32 var_f0;

    call_func_8021A644_5D5B14();     var_f0 = D_08001DFC_6E910C;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x02AF07E1;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 3;
    M2C_FIELD(arg0, s8 *, 0x8F) = 4;
    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
    call_func_8021927C_5D474C(arg0, arg1);
    call_func_80218D7C_5D424C(arg0, 0, 0, 0);
    call_func_80218DA8_5D4278(arg0, 0x190, 0xA, 0);
    call_func_8021664C_5D1B1C(arg0, 1, 0x3EAAAAAB, 1);
    call_func_8021A764_5D5C34(arg0, &D_8002980, 3, 2);
    call_func_8021C654_5D7B24(arg0);
    call_func_80219E70_5D5340(arg0, 5, 0);
    call_func_8021B064_5D6534(arg0, &D_08001CD0_6E8FE0, 0);
    call_func_8021B09C_5D656C(arg0, 0, 1);
}
