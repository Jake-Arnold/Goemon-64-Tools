#include <ultra64.h>
typedef struct Pose { float r[3], t[3], s; } Pose;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
void func_801CBAF8_69E718(const Gfx *, Mtx *, const Pose *, int, float); /* extern */
void func_801CBC8C_69E8AC(u8 *, M2C_UNK *, int, float); /* extern */
extern const Pose D_801CC7E0_69F400[];
extern const Pose D_801CCA80_69F6A0[];
extern const Pose D_801CCD20_69F940[];
extern M2C_UNK D_801CCFC0_69FBE0;
extern M2C_UNK D_801D5390_6A7FB0;
extern const Gfx D_801D54B8_6A80D8[];
extern const Gfx D_801D5E48_6A8A68[];
extern const Gfx D_801D67D8_6A93F8[];
extern M2C_UNK D_801D6D08_6A9928;
extern s32 D_801D700C_6A9C2C;
extern int D_801D7010_6A9C30;
extern f32 D_801D7014_6A9C34;
extern Gfx *D_801D701C_6A9C3C;

void func_801CB9CC_69E5EC(void) {
    u8 *temp_s0;
    Gfx *temp_v1;
    Gfx *temp_v1_2;

    temp_s0 = (D_801D700C_6A9C2C * 0x180) + (u8 *)&D_801D6D08_6A9928;
    func_801CBC8C_69E8AC(temp_s0, &D_801CCFC0_69FBE0, D_801D7010_6A9C30, D_801D7014_6A9C34);
    temp_v1 = D_801D701C_6A9C3C++; M2C_FIELD(temp_v1, s32 *, 0) = 0x06000000; M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_801D5390_6A7FB0;
    func_801CBAF8_69E718(D_801D54B8_6A80D8, (Mtx *)(temp_s0 + 0xB8), D_801CCA80_69F6A0, D_801D7010_6A9C30, D_801D7014_6A9C34);
    func_801CBAF8_69E718(D_801D5E48_6A8A68, (Mtx *)(temp_s0 + 0x100), D_801CC7E0_69F400, D_801D7010_6A9C30, D_801D7014_6A9C34);
    func_801CBAF8_69E718(D_801D67D8_6A93F8, (Mtx *)(temp_s0 + 0x140), D_801CCD20_69F940, D_801D7010_6A9C30, D_801D7014_6A9C34);
    temp_v1_2 = D_801D701C_6A9C3C++;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000;
}
