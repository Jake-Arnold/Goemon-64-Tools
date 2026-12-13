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
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

extern M2C_UNK func_8003521C_35E1C(void *);
extern s32 func_8021B7AC_5D6C7C(void *, M2C_UNK);
extern M2C_UNK func_8021DF60_5D9430(void *, s32, M2C_UNK, M2C_UNK, s32);
extern void func_080006D4_6E9824(void);

void func_080005F8_6E9748(void *arg0, M2C_UNK arg1) {



    if (((s32 (*)(void *, M2C_UNK))func_8021B7AC_5D6C7C)(arg0,0x41300000) != 0) {
        ((M2C_UNK (*)(void *))func_8003521C_35E1C)(func_080006D4_6E9824);
    }

    if ((M2C_FIELD(arg0, u8 *, 0xD0)+4) < 0xB0) {
        M2C_FIELD(arg0, u8 *, 0xD0) = (u8) (M2C_FIELD(arg0, u8 *, 0xD0)+4);
        ((M2C_UNK (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021DF60_5D9430)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0xFF, 0x20, 0);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xB0U;

    ((M2C_UNK (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021DF60_5D9430)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0xFF, 0x20, 0);
    ((M2C_UNK (*)(void *))func_8003521C_35E1C)(func_080006D4_6E9824);
}
