typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8000E3F0_EFF0(f32, s32, f32 *, f32 *); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80037890_38490(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8003CF80_3DB80(M2C_UNK);               /* extern */
M2C_UNK func_801F3D88_61E808(void *);               /* extern */
extern u8 D_3ADE4[];
extern s32 g_system_ptr;
extern char *D_80214600_63F080;
extern M2C_UNK func_8020E46C_638EEC;

void func_8020E340_638DC0(void *arg0, M2C_UNK arg1) {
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
            M2C_FIELD(arg0, s32 *, 0x7C) = 0xA;
            M2C_FIELD(arg0, f32 *, 0x90) = M2C_FIELD(sp30, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(sp30, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(sp30, f32 *, 4);
            func_80034E8C_35A8C(&func_8020E46C_638EEC);
            if (D_3ADE4[g_system_ptr] == 5) {
                func_8003CF80_3DB80(0x213);
                func_80037890_38490(0, 2, 0);
            } else {
                M2C_FIELD(arg0, s32 *, 0x80) = 0x64;
            }
        }
    }
    func_801F3D88_61E808(arg0);
}
