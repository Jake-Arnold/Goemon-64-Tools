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

M2C_UNK func_8000C838_D438();                       /* extern */
M2C_UNK func_80034ED4_35AD4();                      /* extern */
M2C_UNK func_8003522C_35E2C(void *, M2C_UNK *);     /* extern */
M2C_UNK func_8003D428_3E028();                      /* extern */
M2C_UNK func_801D31CC_5FE5AC(void *, M2C_UNK *);    /* extern */
extern M2C_UNK D_8020B170_636550;
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801E4BF4_60FFD4;

void func_801ED9E8_618DC8(s32 arg0, M2C_UNK arg1) {
    f32 *coords = (f32 *)(D_8020EED0_63A2B0 + 0xA0);
    void *sp20;
    void *temp_a0;

    coords[2] = 0.0f;
    coords[1] = 0.0f;
    coords[0] = 0.0f;
    coords[3] = 0.0f;
    coords[4] = 0.0f;
    coords[5] = -100.0f;
    M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1EC) = 0xA;
    M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1F4) = 0x137;
    M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1F0) = 0xE;
    M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1F8) = 0xE0;
    func_8003D428_3E028();
    func_8000C838_D438();
    M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C1) = 0;
    M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C2) = 0;
    M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C3) = 0;
    temp_a0 = M2C_FIELD(D_8020EED0_63A2B0, void **, 0x1D8);
    sp20 = M2C_FIELD(temp_a0, void **, 0x18);
    func_8003522C_35E2C(temp_a0, &func_801E4BF4_60FFD4);
    func_801D31CC_5FE5AC(M2C_FIELD(D_8020EED0_63A2B0, void **, 0x1D8), &D_8020B170_636550);
    M2C_FIELD(sp20, f32 *, 0xC) = -106.0f;
    func_80034ED4_35AD4();
}
