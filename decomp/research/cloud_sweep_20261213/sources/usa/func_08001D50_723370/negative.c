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

void func_80035214_35E14(void *, M2C_UNK *);
void func_8003521C_35E1C(M2C_UNK *);
void func_80035244_35E44(void *, M2C_UNK *);
void func_80216E1C_5D22EC(void *, M2C_UNK);
s32 func_8021A26C_5D573C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern f32 D_08002E8C_7244AC;
extern f32 D_08002E90_7244B0;
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_08001E54_723474;
extern M2C_UNK func_80218F30_5D4400;
extern M2C_UNK func_8021925C_5D472C;

void func_08001D50_723370(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x10E;
    ((void (*)(void *, M2C_UNK *))func_80035214_35E14)(arg0, &func_8021925C_5D472C);
    ((void (*)(void *, M2C_UNK *))func_80035244_35E44)(arg0, &func_80218F30_5D4400);
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8);
    M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) + 1);
    ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 0);
    M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08002E8C_7244AC;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) D_08002E90_7244B0;
    M2C_FIELD(arg1, s8 *, 5) = 6;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)(arg0, 0x80, 0xFF, 0xFF, 0xFF) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08001E54_723474);
}
