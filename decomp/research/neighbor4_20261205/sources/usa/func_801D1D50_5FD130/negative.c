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
M2C_UNK func_80034ED4_35AD4();                      /* extern */
M2C_UNK func_801D2F40_5FE320(void *, M2C_UNK);      /* extern */
M2C_UNK func_801DFB90_60AF70(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32); /* extern */
extern M2C_UNK D_3ADF4;
extern s32 D_8015C5C8_15D1C8;
extern void *D_8020EED0_63A2B0;

void func_801D1D50_5FD130(s32 arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2c5);
    if (temp_v0 == 0xFF) {
        func_80034ED4_35AD4();
        return;
    }
    if (temp_v0 != 0) {
        func_801D2F40_5FE320(arg1, 0x42A00000);
    }
    if ((*(u16 *)((u8 *)&D_3ADF4 + D_8015C5C8_15D1C8) == 2) && !(M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x2C8) & 3)) {
        func_801DFB90_60AF70(arg0, 5, 0x3ECCCCCD, 0x3DCCCCCD, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) + 15.0f, M2C_FIELD(arg1, f32 *, 0x10), 50.0f, 80.0f, 50.0f);
    }
}
