#include "m2c_types.h"
M2C_UNK func_801F30E4_5AF0B4(s32, M2C_UNK);         /* extern */
M2C_UNK func_801F354C_5AF51C(s32, void *, s32, s32, f32); /* extern */
M2C_UNK func_801F36A4_5AF674(void *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80209C60_5C5C30;
typedef struct {float x,y,z;}Vec;extern Vec D_80209D68_5C5D38[];
extern int D_80212010_5CDFE0[];

void func_801F3B2C_5AFAFC(void *arg0, void *arg1, s32 arg2) {
    void * unused_vector; s32 sp30;
    s32 sp2C;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x18);
    sp30 = M2C_FIELD(temp_s0, s32 *, 0);
    sp2C = M2C_FIELD(arg1, s32 *, 0x18);
    func_801F36A4_5AF674(temp_s0, &D_80209C60_5C5C30, 0);
    M2C_FIELD(temp_s0, s32 *, 0x40) = (s32) D_80212010_5CDFE0[M2C_FIELD(arg1, u8 *, 0x90)];
    temp_v0 = &D_80209D68_5C5D38[arg2];
    func_801F354C_5AF51C(sp2C, temp_s0, M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_v0, s32 *, 4), M2C_FIELD(temp_v0, f32 *, 8));
    func_801F30E4_5AF0B4(sp30, 5);

    *(volatile s32 *)0x80000000 = 1;
}
