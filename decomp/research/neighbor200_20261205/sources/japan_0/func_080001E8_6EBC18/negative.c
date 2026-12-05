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
extern char func_8021E548_5D9AD8;
extern f64 D_08001DB0_6ED7E0;
extern f64 D_08001DB8_6ED7E8;
extern M2C_UNK func_080002A4_6EBCD4;

void func_080001E8_6EBC18(void *arg0, void *arg1) {
register f64 scale=D_08001DB0_6ED7E0;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) * scale);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) * scale);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) * scale);
    ((s32 (*)(void *,s32)) &func_8021E548_5D9AD8)(arg0, 8);
    if (!((f64) M2C_FIELD(arg1, f32 *, 0x1C) <= D_08001DB8_6ED7E8)) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x5b;
        ((void (*)(void *)) &func_80034E8C_35A8C)(&func_080002A4_6EBCD4);
    }
}
