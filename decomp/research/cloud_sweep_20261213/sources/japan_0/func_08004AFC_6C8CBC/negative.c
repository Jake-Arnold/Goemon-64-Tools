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
#define M2C_UNALIGNED32(expr) (expr)
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

s32 func_80023D9C_2499C(M2C_UNK);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021BB8C_5D711C(void *, M2C_UNK);
extern f32 D_08008A28_6CCBE8;
extern M2C_UNK func_08004AF0_6C8CB0;

void func_08004AFC_6C8CBC(void *arg0, void *arg1) {
    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x32) != 0) {
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08004AF0_6C8CB0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x24E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 4);
    M2C_FIELD(arg0, s8 *, 0x6C) = 2;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg1, f32 *, 8) = (f32) D_08008A28_6CCBE8;
    M2C_FIELD(arg1, f32 *, 0xC) = -84.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -48.0f;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x37F;
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08004AF0_6C8CB0);
}
