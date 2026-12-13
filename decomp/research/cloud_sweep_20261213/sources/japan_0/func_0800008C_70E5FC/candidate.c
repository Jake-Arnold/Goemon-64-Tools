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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((s8 *)0)

extern char func_8000FFF0_10BF0;
#define func_8000FFF0_10BF0 ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))&func_8000FFF0_10BF0)
extern M2C_UNK D_08001000_70F570;
extern M2C_UNK D_08002000_710570;
extern s32 D_080027E0_710D50;
extern s32 D_080027E4_710D54;
extern s32 D_080027E8_710D58;
extern M2C_UNK func_08000000_70E570;

void func_0800008C_70E5FC(void) {



    D_080027E0_710D50 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))(u32)func_8000FFF0_10BF0)(0x40, 0x20, 0x10, 0, &func_08000000_70E570, 0x4D4);
    D_080027E4_710D54 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))(u32)func_8000FFF0_10BF0)(0x40, 0x20, 0x10, 0, &D_08001000_70F570, 0x4D4);
    D_080027E8_710D58 = ((s32 (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32))(u32)func_8000FFF0_10BF0)(0x40, 0x20, 0x10, 0, &D_08002000_710570, 0x4D4);
}
