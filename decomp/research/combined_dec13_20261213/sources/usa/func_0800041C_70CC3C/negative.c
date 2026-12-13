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

extern M2C_UNK func_8000F420_10020(M2C_UNK, M2C_UNK *, s32, M2C_UNK);
extern M2C_UNK func_80023DF0_249F0(u16);
extern M2C_UNK func_8003521C_35E1C(M2C_UNK *);
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080004E8_70CD08;

void func_0800041C_70CC3C(void *arg0, s32 arg1) {

    void *child;
    if (M2C_FIELD(arg0, s32 *, 0x68) & 1) {
        child = M2C_FIELD(arg0, void **, 0x38);
        if (M2C_FIELD(child, u8 *, 0x4C) == 0x1D) {
            ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F420_10020)(0x2A5, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        } else {
            ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F420_10020)(0x2A5, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
            ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F420_10020)(0x24F, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        }
        ((M2C_UNK (*)(u16))func_80023DF0_249F0)(M2C_FIELD(arg0, u16 *, 0xD0));
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080004E8_70CD08);
    }
}
