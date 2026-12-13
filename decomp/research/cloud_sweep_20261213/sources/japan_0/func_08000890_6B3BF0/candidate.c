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

s32 func_80023D9C_2499C(u16);
void func_80034E8C_35A8C(M2C_UNK *);
void func_8021BB8C_5D711C(void *, M2C_UNK);
s32 func_8021CDBC_5D834C(void *, M2C_UNK);
void func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK);
extern f32 D_08000B90_6B3EF0;
extern M2C_UNK func_0800097C_6B3CDC;

void func_08000890_6B3BF0(void *arg0, void *arg1) {
    if (((s32 (*)(u16))func_80023D9C_2499C)(M2C_FIELD(arg0, u16 *, 0xD0)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 8;
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)(arg0, 0x1F4, 0x32, 0);
    ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 0);
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)(arg0, 8, 0); M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08000B90_6B3EF0;
    M2C_FIELD(arg0, s32 *, 0xE4) = ((s32 (*)(void *, M2C_UNK))func_8021CDBC_5D834C)(arg0, 1);
    ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_0800097C_6B3CDC);
}
