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
extern char func_8021B3BC_5D694C;
extern char func_8021DB3C_5D90CC;
extern char func_80222CD0_5DE260;
extern M2C_UNK func_08002FD8_6E1768;

void func_08002F0C_6E169C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s8 *, 0xD8) = 0x0;
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) (M2C_FIELD(arg0, f32 *, 0xE4) + 4.0f);
    ((s32 (*)(void *, s32, s32, s32, s32)) &func_80222CD0_5DE260)(arg0, (s32) M2C_FIELD(arg0, f32 *, 0xE4), 0xFF, 0, 0);
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
        ((void (*)(void *, s32, s32, s32)) &func_8021B3BC_5D694C)(arg0, 0, 0x3FC00000, 2);
        ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021DB3C_5D90CC)(arg0, 1);
        ((void (*)(void*)) &func_80034E8C_35A8C)(&func_08002FD8_6E1768);
    }
}
