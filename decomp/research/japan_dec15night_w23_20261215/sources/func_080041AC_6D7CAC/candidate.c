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

extern M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
extern M2C_UNK func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_08003EC0_6D79C0;
extern M2C_UNK func_08004234_6D7D34;

void func_080041AC_6D7CAC(void *arg0, void *arg1) {

    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08003EC0_6D79C0);
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 0, 0x3F800000, 1);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        M2C_FIELD(arg0, f32 *, 0x7C) = -1.0f;
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08004234_6D7D34);
    }
}
