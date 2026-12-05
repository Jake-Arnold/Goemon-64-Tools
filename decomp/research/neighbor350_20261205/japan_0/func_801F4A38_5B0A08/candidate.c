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

M2C_UNK func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *); /* extern */
M2C_UNK func_801F3244_5AF214(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_801F4A38_5B0A08(void *arg0, void *arg1) {
    void *temp_v0;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    temp_v0 = M2C_FIELD(arg1, void **, 0x18);
    sp38 = 0.0f;
    sp34 = 0.0f;
    sp30 = 8.0f;
    func_80033510_34110(M2C_FIELD(temp_v0, u16 *, 0x14), M2C_FIELD(temp_v0, u16 *, 0x16), M2C_FIELD(temp_v0, u16 *, 0x18), &sp38, &sp34, &sp30);
    M2C_FIELD(arg0, f32 *, 0x6C) = sp38;
    M2C_FIELD(arg0, f32 *, 0x70) = sp34;
    M2C_FIELD(arg0, f32 *, 0x74) = sp30;
    M2C_FIELD(arg0, s16 *, 0x62) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x68) = 1;
    func_801F3244_5AF214(arg0, 2, -1, 0x1A, 0x32, 0, 0);
}
