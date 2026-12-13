typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_80034E8C_35A8C(M2C_UNK *, void *);     /* extern */
M2C_UNK func_8003CF80_3DB80(M2C_UNK, void *);       /* extern */
extern f32 D_80213948_63E3C8;
extern f32 D_8021394C_63E3CC;
extern char *D_80214600_63F080;
extern M2C_UNK func_801F2F30_61D9B0;

void func_801F2E6C_61D8EC(void *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;
    s32 temp_v1;
    void *temp_v0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x7C);
    temp_v0 = D_80214600_63F080 + 0xA0;
    if (temp_v1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (temp_v1 - 1);
        M2C_FIELD(temp_v0, f32 *, 4) += M2C_FIELD(arg0, f32 *, 0x90);
        M2C_FIELD(temp_v0, f32 *, 0x10) += M2C_FIELD(arg0, f32 *, 0x94);
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0x28) {
            func_8003CF80_3DB80(0x299, arg0);
        }
    } else {
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x80);
        M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_v0_2 - 1);
        if (temp_v0_2 <= 0) {
            M2C_FIELD(arg0, f32 *, 0x90) = (f32) D_80213948_63E3C8;
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) D_8021394C_63E3CC;
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x8C;
            M2C_FIELD(arg0, s32 *, 0x80) = 0x32;
            func_80034E8C_35A8C(&func_801F2F30_61D9B0, arg0);
        }
    }
}
