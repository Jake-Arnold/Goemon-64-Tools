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

s32 func_800141C4_14DC4(M2C_UNK);
M2C_UNK func_8003521C_35E1C(s32);
void *func_80217360_5D2830(void *, M2C_UNK, M2C_UNK);

void func_08000A8C_70D2AC(void *arg0, M2C_UNK arg1) {
    s32 var_s1;
    void *temp_v0;

    var_s1 = 0;
    do {
        temp_v0 = ((void * (*)(void *, M2C_UNK, M2C_UNK))func_80217360_5D2830)(arg0, 0x228, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x32;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x32);
            M2C_FIELD(temp_v0, s16 *, 0x88) = (s16) (var_s1 * 0xAA);
        }
        var_s1 += 1;
    } while (var_s1 != 6);
    ((M2C_UNK (*)(s32))func_8003521C_35E1C)(M2C_FIELD(arg0, s32 *, 0xBC));
}
