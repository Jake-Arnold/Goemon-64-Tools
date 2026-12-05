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

void func_8000EC10_F810(s32, f32, f32, f32, s32); /* extern */
void func_801D9320_647810();                     /* extern */
extern f64 D_801F47D0_662CC0;

void func_801D9184_647674(void *arg0, s32 arg1) {


    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg0, f32 *, 0x60) + 6.0f);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) + ((f32) temp_v0 / 1000.0f));
    temp_v0 = (s32) ((f64) temp_v0 + D_801F47D0_662CC0);
    if (temp_v0 == 0) {

        func_801D9320_647810();
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = temp_v0;
    func_8000EC10_F810(arg1, 0.0f, 9.0f, (f32) temp_v0 / 1000.0f, 0x200);
}
