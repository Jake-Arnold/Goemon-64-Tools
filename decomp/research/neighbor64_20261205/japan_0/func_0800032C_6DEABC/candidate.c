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

extern char func_800324D0_330D0;
extern char func_80034E8C_35A8C;
extern char func_8021E46C_5D99FC;
extern char func_80220194_5DB724;
extern char func_80220874_5DBE04;
extern M2C_UNK func_08000144_6DE8D4;

void func_0800032C_6DEABC(void *arg0, void *arg1) {
    struct { char a[28]; f32 y; char b[24]; s16 contact;f64 align; } sp28;

    ((M2C_UNK (*)(M2C_UNK *, s32, f32, s32)) &func_800324D0_330D0)(&sp28, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) - 5.0f, M2C_FIELD(arg1, s32 *, 0x10));
    if (sp28.contact != 0) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + sp28.y);
    }
    if (((s32 (*)(void *, s32, f32, s32, s32)) &func_8021E46C_5D99FC)(arg0, M2C_FIELD(arg0, s32 *, 0xDC), 0.0f, M2C_FIELD(arg0, s32 *, 0xE0), 6) != 0) {
        ((M2C_UNK (*)(void *, u16, s32)) &func_80220194_5DB724)(arg0, M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg0, s32 *, 0xE8));
        return;
    }
    if (((s32 (*)(void *, s32, s32, M2C_UNK)) &func_80220874_5DBE04)(arg0, M2C_FIELD(arg0, s32 *, 0xDC), M2C_FIELD(arg0, s32 *, 0xE0), 0x3F99999A) == 0) {
        ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08000144_6DE8D4);
    }
}
