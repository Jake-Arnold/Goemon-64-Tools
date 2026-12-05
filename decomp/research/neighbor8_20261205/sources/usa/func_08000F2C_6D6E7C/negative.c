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

extern char func_8021B09C_5D656C;
extern char func_8021F26C_5DA73C;

extern char func_8021DA1C_5D8EEC;

extern void *D_801FC60C_5B851C;

void func_08000F2C_6D6E7C(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;

    temp_f0 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f2 = M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC);
    if (temp_f0 < temp_f2) {
        var_f12 = -(temp_f0 - temp_f2);
    } else {
        var_f12 = temp_f0 - temp_f2;
    }
    if (var_f12 < 30.0f) {
        ((M2C_UNK (*)(void *, f32, u16, s32, f32)) &func_8021F26C_5DA73C)(arg0, 0.5f, 0x1EU, M2C_FIELD(D_801FC60C_5B851C, s32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10));
    } else {
        ((M2C_UNK (*)(void *, f32, u16, s32, f32)) &func_8021F26C_5DA73C)(arg0, 0.3f, 0x50U, M2C_FIELD(D_801FC60C_5B851C, s32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10));
    }
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32)) &func_8021DA1C_5D8EEC)(arg0, 0x42200000, 0x41A00000, 0xC0400000, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK)) &func_8021B09C_5D656C)(arg0, 0, 0);
}
