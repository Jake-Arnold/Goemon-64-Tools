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

s32 func_800141C4_14DC4(M2C_UNK);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void *func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK);
M2C_UNK func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
extern f32 D_08005240_6DF110;
extern M2C_UNK func_08000B28_6DA9F8;
extern M2C_UNK func_08001058_6DAF28;

void func_080009CC_6DA89C(void *arg0, void *arg1) {
    f32 scale;
    void *temp_v0;
    void *temp_v1;

    M2C_FIELD(arg0, s16 *, 0x5E) = 0x148;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02C007E0;
    M2C_FIELD(arg0, s16 *, 0x96) = 1;
    M2C_FIELD(arg0, s8 *, 0x75) = 0xF;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 4, 0x3F800000, 2);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 4, 0);
    scale = D_08005240_6DF110;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0xC8, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08001058_6DAF28, 0xD);
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    if (temp_v0 != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s16 *, 0x28) = 0x24;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x24);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), void **, 0xD8) = arg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s8 *, 0xDC) = 2;
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), void **, 0x18);
        M2C_FIELD(temp_v1, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0xC) + 2.5);
        M2C_FIELD(temp_v1, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    }
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000B28_6DA9F8);
}
