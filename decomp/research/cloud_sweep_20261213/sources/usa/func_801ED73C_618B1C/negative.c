typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8003521C_35E1C(M2C_UNK *, void *);     /* extern */
M2C_UNK func_8003D310_3DF10(M2C_UNK, void *);       /* extern */
extern f32 D_8020E218_6395F8;
extern f32 D_8020E21C_6395FC;
extern char *D_8020EED0_63A2B0;
extern M2C_UNK func_801ED800_618BE0;

void func_801ED73C_618B1C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;
    s32 temp_v1;
    void *temp_v0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x7C);
    temp_v0 = D_8020EED0_63A2B0 + 0xA4;
    if (temp_v1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (temp_v1 - 1);
        M2C_FIELD(temp_v0, f32 *, 4) += M2C_FIELD(arg0, f32 *, 0x90);
        M2C_FIELD(temp_v0, f32 *, 0x10) += M2C_FIELD(arg0, f32 *, 0x94);
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0x28) {
            func_8003D310_3DF10(0x299, arg0);
        }
    } else {
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x80);
        M2C_FIELD(arg0, s32 *, 0x80) = (s32) (temp_v0_2 - 1);
        if (temp_v0_2 <= 0) {
            M2C_FIELD(arg0, f32 *, 0x90) = (f32) D_8020E218_6395F8;
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) D_8020E21C_6395FC;
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x8C;
            M2C_FIELD(arg0, s32 *, 0x80) = 0x32;
            func_8003521C_35E1C(&func_801ED800_618BE0, arg0);
        }
    }
}
