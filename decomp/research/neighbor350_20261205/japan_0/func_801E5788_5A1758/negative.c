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

extern char func_8001B13C_1BD3C;            /* extern */
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK); /* extern */

void func_801E5788_5A1758(void *arg0, void *arg1) {
    void *temp_v0;

    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f; M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    if ((((f32 (*)(void *)) &func_8001B13C_1BD3C)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_v0, u16 *, 2) = (u16) ((M2C_FIELD(temp_v0, u16 *, 2) + 0x100) & 0x3FF);
        func_801E019C_59C16C(arg0, 0x4A);
    }
}
