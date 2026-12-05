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



extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_80038808_39408;
#define call_func_80038808_39408 ((M2C_UNK (*)(M2C_UNK))&func_80038808_39408)
extern char func_802014A0_5BD470;
#define call_func_802014A0_5BD470 ((M2C_UNK (*)())&func_802014A0_5BD470)
extern char func_80226CE0_5E2270;
#define call_func_80226CE0_5E2270 ((M2C_UNK (*)())&func_80226CE0_5E2270)
extern s32 D_8005B424;
extern M2C_UNK func_080012AC_6B51AC;
extern M2C_UNK func_0800136C_6B526C;

void func_08001208_6B5108(s32 arg0, M2C_UNK arg1) {
    if (D_8005B424 == -1) {
        goto block_3;
    }
    if (D_8005B424 != 0) {
        goto block_4;
    }
    call_func_80034E8C_35A8C(&func_080012AC_6B51AC);
    return;
block_3:
    call_func_802014A0_5BD470();
    call_func_80226CE0_5E2270();
    call_func_80038808_39408(0x179);
    call_func_80034E8C_35A8C(&func_0800136C_6B526C);
    return;
block_4:
    D_8005B424 = 0x1;
    return;
}
