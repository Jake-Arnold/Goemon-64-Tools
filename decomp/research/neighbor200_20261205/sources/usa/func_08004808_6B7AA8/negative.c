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

extern char func_8021A26C_5D573C;
extern char func_8021664C_5D1B1C;
extern char func_8003521C_35E1C;
extern char func_8021B988_5D6E58;
extern s32 func_080048E0_6B7B80;

void func_08004808_6B7AA8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xd0) = 0x5AU;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, s32, s32, s32)) &func_8021A26C_5D573C)(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xD1), 0xC8, 0xC8, 0xC8) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xCB;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x420;
    ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)(arg0, 4, 1.0f, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    ((s32 (*)(void *, f32, f32, f32, f32)) &func_8021B988_5D6E58)(arg0, 0.0f, -250.0f, 0.0f, 0.75f);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_080048E0_6B7B80);
}
