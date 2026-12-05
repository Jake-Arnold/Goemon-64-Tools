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
M2C_UNK func_80038B98_39798(M2C_UNK);               /* extern */

void func_801E7544_5A3454(void *arg0){
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s8 *, 0x2F) = 2;     M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 1;     M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x94);     M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;     M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;     func_80038B98_39798(0x826D);
}
