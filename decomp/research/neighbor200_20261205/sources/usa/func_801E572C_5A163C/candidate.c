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
s32 func_801E5788_5A1698(void *,u16);                      /* extern */

s32 func_801E572C_5A163C(void *arg0, u16 arg1) {
    u16 temp_v0;

    if ((M2C_FIELD(arg0, u8 *, 0x60) != 0) || (temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x86), (temp_v0 == 0)) || (temp_v0 == 0xFFFF)) {
        return 0;
    }
    return func_801E5788_5A1698(arg0,arg1);
}
