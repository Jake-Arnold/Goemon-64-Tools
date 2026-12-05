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

extern char _nsqrtf;
extern char func_800324D0_330D0;
extern char func_80034E8C_35A8C;
extern char func_8021E548_5D9AD8;
extern char func_80220194_5DB724;
extern f64 D_08005118_6E38A8;
extern f64 D_08005120_6E38B0;
extern f32 D_08005128_6E38B8;
extern M2C_UNK func_0800032C_6DEABC;

void func_080001F0_6DE980(void *arg0, void *arg1) {
    f32 temp_f0_2;
    f32 temp_f2;
    struct { char a[28]; f32 y; char b[24]; s16 contact;char tail[4]; } sp28;
    f64 temp_f0;

    ((M2C_UNK (*)(M2C_UNK *, f32, f32, f32)) &func_800324D0_330D0)(&sp28, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) - 4.0f, M2C_FIELD(arg1, f32 *, 0x10));
    if (sp28.contact != 0) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + sp28.y);
    }
    temp_f0 = (f64) M2C_FIELD(arg0, f32 *, 0xE8) - D_08005118_6E38A8;
    if (D_08005120_6E38B0 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 0xE8) = (f32) temp_f0;
    } else {
        M2C_FIELD(arg0, f32 *, 0xE8) = (f32) D_08005128_6E38B8;
    }
    ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021E548_5D9AD8)(arg0, 2);
    ((M2C_UNK (*)(void *, u16, f32)) &func_80220194_5DB724)(arg0, M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg0, f32 *, 0xE8));
    temp_f0_2 = M2C_FIELD(arg1, f32 *, 0x10) - M2C_FIELD(arg0, f32 *, 0xE0);
    temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg0, f32 *, 0xDC);
    if (((f32 (*)(f32)) &_nsqrtf)((temp_f0_2 * temp_f0_2) + (temp_f2 * temp_f2)) > 250.0f) {
        ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_0800032C_6DEABC);
    }
}
