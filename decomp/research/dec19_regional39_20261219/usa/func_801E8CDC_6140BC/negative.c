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

M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D2EE4_5FE2C4(void *, M2C_UNK *); /* extern */
M2C_UNK func_801EF2B0_61A690(void);    /* extern */
extern M2C_UNK D_8020B170_636550;
extern s32 D_8020EED0_63A2B0;
extern M2C_UNK func_801E52D8_6106B8;
extern M2C_UNK func_801E5DAC_61118C;

void func_801E8CDC_6140BC(void *arg0, void *arg1) {
    s32 p = D_8020EED0_63A2B0 + 0x178;
    if (M2C_FIELD(arg1, f32 *, 0x28) > 14.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x28) - ((f64) M2C_FIELD(arg1, f32 *, 0x94) / 60.0));
        return;
    }
    M2C_FIELD(arg1, f32 *, 0x28) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x28) - ((f64) M2C_FIELD(arg1, f32 *, 0x94) / 60.0));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 4.0f);
    if (M2C_FIELD(arg1, f32 *, 0x28) <= 0.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0xB0) = 1;
        M2C_FIELD(p, s8 *, 0x18) = 1;
        if (M2C_FIELD(arg0, s32 *, 0xE8) >= 3) {
            M2C_FIELD(arg0, s32 *, 0xE8) = 0;
            M2C_FIELD(arg0, s32 *, 0xE0) = 0;
            func_801EF2B0_61A690();
            func_8003521C_35E1C(&func_801E5DAC_61118C);
            return;
        }
        func_801D2EE4_5FE2C4(arg1, &D_8020B170_636550);
        func_8003521C_35E1C(&func_801E52D8_6106B8);
    }
}
