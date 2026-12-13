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

M2C_UNK func_80035214_35E14(void *, M2C_UNK *);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
void func_80035244_35E44(void *, M2C_UNK *);
M2C_UNK func_80216E1C_5D22EC(void *, M2C_UNK);
void *func_8021804C_5D351C(void *, M2C_UNK);
M2C_UNK func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
extern f32 D_080030FC_72958C;
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_0800234C_7287DC;
extern M2C_UNK func_80218F30_5D4400;
extern M2C_UNK func_8021925C_5D472C;

void func_0800220C_72869C(void *arg0, void *arg1) {
    f32 scale;
    void *temp_v0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3C3;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0x12C, 0, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 7, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    temp_v0 = ((void * (*)(void *, M2C_UNK))func_8021804C_5D351C)(arg0, 1);
    M2C_FIELD(arg0, void **, 0xDC) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x64) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x64) | 2);
    ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 1);
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80035214_35E14)(arg0, &func_8021925C_5D472C);
    ((void (*)(void *, M2C_UNK *))func_80035244_35E44)(arg0, &func_80218F30_5D4400);
    scale = D_080030FC_72958C;
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8);
    M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) + 1);
    M2C_FIELD(arg1, s16 *, 0x14) = 0x3D8; M2C_FIELD(arg1, s16 *, 0x16) = 0x24F; M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800234C_7287DC);
}
