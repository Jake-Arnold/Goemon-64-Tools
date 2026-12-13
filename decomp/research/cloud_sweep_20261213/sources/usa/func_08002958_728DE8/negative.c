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

s32 func_800240DC_24CDC(M2C_UNK);
M2C_UNK func_80034ED4_35AD4();
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80216E1C_5D22EC(void *, M2C_UNK);
s32 func_8021804C_5D351C(void *, M2C_UNK);
M2C_UNK func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
void func_8021C654_5D7B24(void *);
extern f32 D_08003104_729594;
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_08002A80_728F10;

void func_08002958_728DE8(void *arg0, void *arg1) {
    f32 scale;
    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xD) != 0) {
        ((M2C_UNK (*)(void))func_80034ED4_35AD4)();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 7;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3C4;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0x12C, 0x28, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 7, 0);
    M2C_FIELD(arg0, s32 *, 0xDC) = ((s32 (*)(void *, M2C_UNK))func_8021804C_5D351C)(arg0, 1);
    ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 2);
    ((void (*)(void *))func_8021C654_5D7B24)(arg0); scale = D_08003104_729594;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8);
    M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) + 1);
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08002A80_728F10);
}
