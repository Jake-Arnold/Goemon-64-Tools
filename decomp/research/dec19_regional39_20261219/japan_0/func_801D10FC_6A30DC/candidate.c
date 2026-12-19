#include <ultra64.h>
typedef struct Pose { float r[3], t[3], s; } Pose;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
void func_801D1228_6A3208(const Gfx *, Mtx *, const Pose *, int, float); /* extern */
void func_801D13BC_6A339C(u8 *, M2C_UNK *, int, float); /* extern */
extern const Pose D_801D1F10_6A3EF0[];
extern const Pose D_801D21B0_6A4190[];
extern const Pose D_801D2450_6A4430[];
extern M2C_UNK D_801D26F0_6A46D0;
extern M2C_UNK D_801DAAC0_6ACAA0;
extern const Gfx D_801DABE8_6ACBC8[];
extern const Gfx D_801DB578_6AD558[];
extern const Gfx D_801DBF08_6ADEE8[];
extern M2C_UNK D_801DC438_6AE418;
extern s32 D_801DC73C_6AE71C;
extern int D_801DC740_6AE720;
extern f32 D_801DC744_6AE724;
extern Gfx *D_801DC74C_6AE72C;

void func_801D10FC_6A30DC(void) {
    u8 *temp_s0;
    Gfx *temp_v1;
    Gfx *temp_v1_2;

    temp_s0 = (D_801DC73C_6AE71C * 0x180) + (u8 *)&D_801DC438_6AE418;
    func_801D13BC_6A339C(temp_s0, &D_801D26F0_6A46D0, D_801DC740_6AE720, D_801DC744_6AE724);
    temp_v1 = D_801DC74C_6AE72C++; M2C_FIELD(temp_v1, s32 *, 0) = 0x06000000; M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_801DAAC0_6ACAA0;
    func_801D1228_6A3208(D_801DABE8_6ACBC8, (Mtx *)(temp_s0 + 0xC0), D_801D21B0_6A4190, D_801DC740_6AE720, D_801DC744_6AE724);
    func_801D1228_6A3208(D_801DB578_6AD558, (Mtx *)(temp_s0 + 0x100), D_801D1F10_6A3EF0, D_801DC740_6AE720, D_801DC744_6AE724);
    func_801D1228_6A3208(D_801DBF08_6ADEE8, (Mtx *)(temp_s0 + 0x140), D_801D2450_6A4430, D_801DC740_6AE720, D_801DC744_6AE724);
    temp_v1_2 = D_801DC74C_6AE72C++;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000;
}
