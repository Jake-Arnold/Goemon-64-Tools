typedef void (*Callback)();
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern void func_8000F228_FE28(M2C_UNK, M2C_UNK *, void *, M2C_UNK);
extern void func_80034E8C_35A8C(Callback);
extern f64 D_08003778_702F48;
extern M2C_UNK D_802119E0_5CD9B0;
extern void func_08000C80_700450();

void func_08000CCC_70049C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x14) -= (D_08003778_702F48 / (f64) (f32) M2C_FIELD(arg0, u8 *, 0xD1));
    M2C_FIELD(arg0, s16 *, 0xD4) = (s16) (M2C_FIELD(arg0, s16 *, 0xD4) - 1);
    if (M2C_FIELD(arg0, s16 *, 0xD4) == 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = (s16) (M2C_FIELD(arg0, u8 *, 0xD1) * 2);
        ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F228_FE28)(0x2A0, &D_802119E0_5CD9B0, arg1, 0x44480000);
        ((void (*)(Callback))func_80034E8C_35A8C)(&func_08000C80_700450);
    }
}
