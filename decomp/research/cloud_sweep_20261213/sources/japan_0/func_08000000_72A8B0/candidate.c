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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

s32 func_80014480_15080(s32, M2C_UNK);
s32 func_80023D9C_2499C(M2C_UNK);
M2C_UNK func_80034B44_35744(void);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
extern s32 g_system_ptr;
extern M2C_UNK func_080000D0_72A980;

void func_08000000_72A8B0(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    if ((((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xD) == 0) || (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xE) != 0)) {
        ((M2C_UNK (*)(void))func_80034B44_35744)();
        return;
    }
    temp_v0 = ((s32 (*)(s32, M2C_UNK))func_80014480_15080)(g_system_ptr + 0xC7FA4, 0x20);
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        ((M2C_UNK (*)(void))func_80034B44_35744)();
        return;
    }
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080000D0_72A980);
}
