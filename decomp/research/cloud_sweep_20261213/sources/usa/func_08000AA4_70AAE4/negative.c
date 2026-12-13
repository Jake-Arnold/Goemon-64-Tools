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

M2C_UNK func_80013B14_14714(M2C_UNK);
M2C_UNK func_80216E1C_5D22EC(void *, M2C_UNK);
extern f64 D_08002738_70C778;
extern f64 D_08002740_70C780;
extern f32 D_08002748_70C788;

void func_08000AA4_70AAE4(void *arg0, void *arg1) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    switch (temp_v0) {                              /* irregular */
    case 0:
        ((M2C_UNK (*)(M2C_UNK))func_80013B14_14714)(0x24D);
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x3C4;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
        ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 0);
        M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = 0.0f;
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        return;
    case 1:
        M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) + D_08002738_70C778);
        if (D_08002740_70C780 < (f64) M2C_FIELD(arg1, f32 *, 0x24)) {
            M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08002748_70C788;
        }
        M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24);
        return;
    }
}
