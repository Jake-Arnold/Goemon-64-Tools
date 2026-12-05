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


s32 func_8003EE44_3FA44(void);
void func_801E019C_59C16C(void *, s32);
void func_80226C44_5E21D4(void *);
extern u8 D_3AE22[];
extern s8 g_system[];
extern s32 g_system_ptr;

void func_801E6DA8_5A2D78(void *arg0) {
    void *temp_v0 = M2C_FIELD(arg0, void **, 0x18);

    if ((M2C_FIELD(arg0, u8 *, 0xCD) == 4) && (0.0f == M2C_FIELD(temp_v0, f32 *, 0x70)) && (func_8003EE44_3FA44() == 0)) {
        func_80226C44_5E21D4(arg0);
        if (D_3AE22[g_system_ptr] == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
            M2C_FIELD(arg0, u8 *, 0xCD) = 0;
            g_system[0x3AE23] = 0;
            M2C_FIELD(arg0, s32 *, 0xE0) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 0x38) = 0;
            func_801E019C_59C16C(arg0, 0);
        }
    }
}
