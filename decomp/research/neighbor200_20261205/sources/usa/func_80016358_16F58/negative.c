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

M2C_UNK func_80016660_17260(s32, s32);         /* extern */
extern s32 D_80168174_168D74;
extern s32 D_80168178_168D78;
extern u8 *D_80168490_169090;
extern s32 D_80168494_169094;

void func_80016358_16F58(s32 arg0, s32 arg1, s32 arg2) { return; 
    if ((arg0 < 0) || (arg0 >= D_80168174_168D74) || (arg1 < 0) || (D_80168178_168D78 < arg1)) {

    }
    *(D_80168490_169090 + (D_80168174_168D74 * arg1) + arg0) = arg2;
    func_80016660_17260(D_80168494_169094, (D_80168174_168D74 * arg1) + arg0);
}
