typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8000E3F0_EFF0(f32, s32, f32 *, f32 *); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801F3D88_61E808(void *);               /* extern */
extern char *D_80214600_63F080;
extern M2C_UNK func_801FF818_62A298;

void func_801FF73C_62A1BC(void *arg0, M2C_UNK arg1) {
    void *state = D_80214600_63F080;
    void *sp30 = D_80214600_63F080 + 0xA0;
    f32 sp2C;
    f32 sp28;

    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        if (++M2C_FIELD(arg0, s32 *, 0x90) < 0x156) {
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
        }
        func_8000E3F0_EFF0(M2C_FIELD(arg0, f32 *, 0x94), (u16)M2C_FIELD(arg0, s32 *, 0x90), &sp2C, &sp28);
        M2C_FIELD(sp30, f32 *, 0) = sp2C;
        M2C_FIELD(sp30, f32 *, 8) = (f32) (-500.0f + sp28);
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0x155) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x27;
            M2C_FIELD(arg0, f32 *, 0x90) = M2C_FIELD(sp30, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(sp30, f32 *, 0xC);
            func_80034E8C_35A8C(&func_801FF818_62A298);
        }
    }
    func_801F3D88_61E808(arg0);
}
