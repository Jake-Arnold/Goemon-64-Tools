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

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK);
extern f64 D_080032B0_6EBA00;
extern f64 D_080032B8_6EBA08;
extern f32 D_080032C0_6EBA10;
extern M2C_UNK func_08002904_6EB054;

void func_08002830_6EAF80(void *arg0, void *arg1) {
    f64 step;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)(arg0, 0xA, 0);
    step = D_080032B0_6EBA00;
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 0x41) & 0x3FF);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + step);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + step);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) + step);
    if (D_080032B8_6EBA08 < (f64) M2C_FIELD(arg1, f32 *, 0x1C)) {
        M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_080032C0_6EBA10;
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08002904_6EB054);
    }
}
