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

extern char func_80034ED4_35AD4;
extern char func_8003521C_35E1C;
extern char func_8021664C_5D1B1C;
extern char func_080046F8_6ED848[];
extern f64 D_08005800_6EE950;

void func_080045F0_6ED740(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;


    if ((M2C_FIELD(arg1, f32 *, 0xc) < -165.0f) && (M2C_FIELD(arg1, f32 *, 0x10) > 0.0f)) {
        ((void (*)(void))&func_80034ED4_35AD4)();
        return;
    }
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), f32 *, 0xE4) + M2C_FIELD(arg1, f32 *, 8));
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), f32 *, 0xE8) + M2C_FIELD(arg1, f32 *, 0x10));
    temp_f0 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xE4) - D_08005800_6EE950);
    M2C_FIELD(arg0, f32 *, 0xE4) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + temp_f0);
    if (M2C_FIELD(arg1, f32 *, 0xC) < 15.0f) {
        M2C_FIELD(arg1, f32 *, 0xC) = 15.0f;
        ((void (*)(void *, s32, f32, s32))&func_8021664C_5D1B1C)(arg0, 0, 0.5f, 1);
        ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)((s32 *) func_080046F8_6ED848);
    }
}
