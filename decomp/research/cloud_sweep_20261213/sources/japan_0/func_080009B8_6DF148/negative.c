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

s32 func_80013D54_14954(M2C_UNK);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void *func_8021BF18_5D74A8(void *, M2C_UNK *, M2C_UNK);
M2C_UNK func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK);
extern f32 D_08005150_6E38E0;
extern M2C_UNK func_08000B14_6DF2A4;
extern M2C_UNK func_08001044_6DF7D4;

void func_080009B8_6DF148(void *arg0, void *arg1) {
    f32 scale;
    void *temp_v0;
    void *temp_v1;

    M2C_FIELD(arg0, s16 *, 0x5E) = 0x146;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02C007E0;
    M2C_FIELD(arg0, s16 *, 0x96) = 1;
    M2C_FIELD(arg0, s8 *, 0x75) = 0xF;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 4, 0x3F800000, 2);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)(arg0, 4, 0);
    scale = D_08005150_6E38E0;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)(arg0, 0xC8, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_08001044_6DF7D4, 0xD);
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    if (temp_v0 != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s16 *, 0x28) = 0x24;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x24);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), void **, 0xD8) = arg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s8 *, 0xDC) = 2;
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), void **, 0x18);
        M2C_FIELD(temp_v1, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0xC) + 2.5);
        M2C_FIELD(temp_v1, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    }
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000B14_6DF2A4);
}
