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
extern char func_80220194_5DB724;
extern M2C_UNK func_080015C0_6DFD50;

void func_0800154C_6DFCDC(void *arg0, void *arg1) {
    u16 temp_v0;

    ((void (*)(void *, u16, f32)) &func_80220194_5DB724)(arg0,M2C_FIELD(arg1,u16 *,0x16),0.8f);
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        ((void (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_080015C0_6DFD50);
    }
}
