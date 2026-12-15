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
#define NULL ((void *)0)
void func_801D1228_6A3208(M2C_UNK *, u8 *, M2C_UNK *, f32,f32); /* extern */
void func_801D13BC_6A339C(u8 *, M2C_UNK *, f32,f32); /* extern */
extern M2C_UNK D_801D1F10_6A3EF0;
extern M2C_UNK D_801D21B0_6A4190;
extern M2C_UNK D_801D2450_6A4430;
extern M2C_UNK D_801D26F0_6A46D0;
extern M2C_UNK D_801DAAC0_6ACAA0;
extern M2C_UNK D_801DABE8_6ACBC8;
extern M2C_UNK D_801DB578_6AD558;
extern M2C_UNK D_801DBF08_6ADEE8;
extern M2C_UNK D_801DC438_6AE418;
extern s32 D_801DC73C_6AE71C;
extern f32 D_801DC740_6AE720;
extern f32 D_801DC744_6AE724;
typedef struct {s32 w0; s32 w1;} Gfx;
extern Gfx *D_801DC74C_6AE72C;

void func_801D10FC_6A30DC(void) {
    u8 *temp_s0;
    Gfx *temp_v1;
    Gfx *temp_v1_2;

    temp_s0 = (D_801DC73C_6AE71C * 0x180) + (u8 *)&D_801DC438_6AE418;
    func_801D13BC_6A339C(temp_s0, &D_801D26F0_6A46D0, D_801DC740_6AE720, D_801DC744_6AE724);
    temp_v1 = D_801DC74C_6AE72C++; M2C_FIELD(temp_v1, s32 *, 0) = 0x06000000; M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_801DAAC0_6ACAA0;
    func_801D1228_6A3208(&D_801DABE8_6ACBC8, temp_s0 + 0xC1, &D_801D21B0_6A4190, D_801DC740_6AE720, D_801DC744_6AE724);
    func_801D1228_6A3208(&D_801DB578_6AD558, temp_s0 + 0x100, &D_801D1F10_6A3EF0, D_801DC740_6AE720, D_801DC744_6AE724);
    func_801D1228_6A3208(&D_801DBF08_6ADEE8, temp_s0 + 0x140, &D_801D2450_6A4430, D_801DC740_6AE720, D_801DC744_6AE724);
    temp_v1_2 = D_801DC74C_6AE72C++;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000;
}
