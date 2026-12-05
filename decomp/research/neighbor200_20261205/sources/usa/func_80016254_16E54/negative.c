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

extern s32 D_80168174_168D74;
extern s32 D_80168178_168D78;
extern s32 D_8016848C_16908C;

void func_80016254_16E54(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    if ((arg1 >= 0) && (arg1 < D_80168174_168D74) && (arg2 >= 0) && (D_80168178_168D78 >= arg2)) {
        if (M2C_FIELD(arg0, s32 *, 8) == 0x10) {
            var_v1 = arg3 & 1;
        } else {
            var_v1 = 0x0;
        }
        *(u16*)(D_8016848C_16908C + (D_80168174_168D74 * arg2 * 2) + (arg1 * 2)) = (((s32) (arg3 & 0x3E) >> 1) << 0xB) | (((s32) (arg3 & 0x7C0) >> 6) << 6) | (((s32) (arg3 & 0xF800) >> 0xB) * 2) | var_v1;
    }
}
