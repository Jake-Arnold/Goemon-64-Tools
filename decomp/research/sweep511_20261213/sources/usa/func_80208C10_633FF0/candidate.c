typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8000E630_F230(f32, s32, f32 *, f32 *); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80037C20_38820(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8003D310_3DF10(M2C_UNK);               /* extern */
M2C_UNK func_801EE658_619A38(void *);               /* extern */
extern u8 D_3ADE4[];
extern s32 D_8015C5C8_15D1C8;
extern char *D_8020EED0_63A2B0;
extern M2C_UNK func_80208D3C_63411C;

void func_80208C10_633FF0(void *arg0, M2C_UNK arg1) {
    void *state = D_8020EED0_63A2B0;
    void *sp30 = D_8020EED0_63A2B0 + 0xA0;
    f32 sp2C;
    f32 sp28;

    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        if (++M2C_FIELD(arg0, s32 *, 0x90) < 0x156) {
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
        }
        func_8000E630_F230(M2C_FIELD(arg0, f32 *, 0x94), (u16)M2C_FIELD(arg0, s32 *, 0x90), &sp2C, &sp28);
        M2C_FIELD(sp30, f32 *, 0) = sp2C;
        M2C_FIELD(sp30, f32 *, 8) = (f32) (-500.0f + sp28);
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0x155) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0xA;
            M2C_FIELD(arg0, f32 *, 0x90) = M2C_FIELD(sp30, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(sp30, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(sp30, f32 *, 4);
            func_8003521C_35E1C(&func_80208D3C_63411C);
            if (D_3ADE4[D_8015C5C8_15D1C8] == 5) {
                func_8003D310_3DF10(0x213);
                func_80037C20_38820(0, 2, 0);
            } else {
                M2C_FIELD(arg0, s32 *, 0x80) = 0x64;
            }
        }
    }
    func_801EE658_619A38(arg0);
}
