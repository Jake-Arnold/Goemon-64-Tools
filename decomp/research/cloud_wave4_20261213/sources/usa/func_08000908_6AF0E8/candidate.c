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

s32 func_800240DC_24CDC(u16);
void func_8003521C_35E1C(M2C_UNK *);
void func_80216E1C_5D22EC(void *, M2C_UNK);
s32 func_8021804C_5D351C(void *, M2C_UNK);
void func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
extern f32 D_08000C20_6AF400;
extern M2C_UNK func_080009F4_6AF1D4;

void func_08000908_6AF0E8(void *arg0, void *arg1) {
    if (((s32 (*)(u16))func_800240DC_24CDC)(M2C_FIELD(arg0, u16 *, 0xD0)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 8;
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0x1F4, 0x32, 0);
    ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 0);
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 8, 0); M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08000C20_6AF400;
    M2C_FIELD(arg0, s32 *, 0xE4) = ((s32 (*)(void *, M2C_UNK))func_8021804C_5D351C)(arg0, 1);
    ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080009F4_6AF1D4);
}
