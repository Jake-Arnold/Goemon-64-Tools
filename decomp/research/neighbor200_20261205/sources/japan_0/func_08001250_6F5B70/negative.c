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

extern char func_8021B3BC_5D694C;
extern char func_8021EFDC_5DA56C;
void func_08001250_6F5B70(void *arg0, void *arg1) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    switch (temp_v0) {                              /* irregular */
    case 0:
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_8021B3BC_5D694C)(arg0, 0, 0x3E800000, 2);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(s32,s32,s32,s32,s32)) &func_8021EFDC_5DA56C)((s32) arg0, 0xA0, 0, 0, 0) | 0x20000000);
        M2C_FIELD(arg1, s8 *, 5) = 0x8;
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        /* fallthrough */
    case 1:
        return;
    }
}
