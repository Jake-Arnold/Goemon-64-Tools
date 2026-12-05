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

extern char func_80034B44_35744;
extern char func_8021EFDC_5DA56C;
extern f64 D_080051C0_6E3950;
extern f64 D_080051C8_6E3958;

void func_08003A8C_6E221C(void *arg0, void *arg1) {
    u8 temp_t2;

    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + D_080051C0_6E3950);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0xC) + D_080051C8_6E3958);
    if (M2C_FIELD(arg0, s32 *, 0x64) & 0x800) {
        ((s32 (*)(s32,s32,s32,s32,s32)) &func_8021EFDC_5DA56C)((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0xD0), 0x20, 0x20, 0x20);
    } else {
        ((s32 (*)(s32,s32,s32,s32,s32)) &func_8021EFDC_5DA56C)((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0xD0), 0xFF, 0xFF, 0xFF);
    }
    M2C_FIELD(arg0, u8 *, 0xD0) -= 0x3;
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        ((void (*)(void)) &func_80034B44_35744)();
    }
}
