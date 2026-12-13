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

M2C_UNK func_8000EE50_FA50(s32, f32, f32, f32, s32); /* extern */
M2C_UNK func_801D3BE0_642A30();                     /* extern */
extern f64 D_801EF0A8_65DEF8;

void func_801D3B20_642970(void *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0xA4) - 1;
    M2C_FIELD(arg0, s16 *, 0xA4) = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg0, f32 *, 0x60) + -2.0f);
    if (temp_v0 == 0) {
        func_801D3BE0_642A30();
    }
    if (temp_v0 < 0x14) {
        func_8000EE50_FA50(arg1, 0.0f, 9.0f, (f32) (s32) ((f64) (0x14 - temp_v0) * D_801EF0A8_65DEF8) / 1000.0f, 0x201);
    }
}
