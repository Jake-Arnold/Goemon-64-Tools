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
#define NULL ((void *)0)

void func_08002504_7193A4(void);
void func_80024088_24C88(M2C_UNK);
s32 func_800240DC_24CDC(M2C_UNK);
void func_8003521C_35E1C(M2C_UNK *);
extern M2C_UNK func_080001DC_71707C;
extern M2C_UNK func_080004E8_717388;

void func_08000410_7172B0(void *arg0, M2C_UNK arg1) {

    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(3) != 0) {
        ((void (*)(M2C_UNK))func_80024088_24C88)(3);
        func_08002504_7193A4();
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080004E8_717388);
        return;
    }
    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x29) != 0) {
        func_08002504_7193A4();
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080001DC_71707C);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~0x4000);
        return;
    }
    ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080001DC_71707C);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~0x4000);
}
