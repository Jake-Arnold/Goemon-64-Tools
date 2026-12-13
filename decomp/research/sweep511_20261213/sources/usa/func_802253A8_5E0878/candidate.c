typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

M2C_UNK func_80013B14_14714(M2C_UNK);               /* extern */
s32 func_800141C4_14DC4(M2C_UNK);                   /* extern */
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80224E20_5E02F0(void *);               /* extern */
extern s16 *D_8015CD88;

s32 func_802253A8_5E0878(void *arg0) {
    s16 *temp_v0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0x18);
    if (D_8015CD88 == NULL) {
        return 0;
    }
    func_80224E20_5E02F0(arg0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x221);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xFB;
    if (func_800141C4_14DC4(0x197) == -1) {
        func_80013B14_14714(0x197);
    }
    if (func_800141C4_14DC4(0x159) == -1) {
        func_80013B14_14714(0x159);
    }
    temp_v0 = D_8015CD88;
    M2C_FIELD(temp_s1, f32 *, 8) = *temp_v0;
    temp_v0 += 4;
    M2C_FIELD(temp_s1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, s16 *, -6);
    M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, s16 *, -4);
    M2C_FIELD(temp_s1, u16 *, 0x16) = (u16) M2C_FIELD(temp_v0, u16 *, -2);
    M2C_FIELD(arg0, s16 *, 0xC8) = (s16) M2C_FIELD(temp_v0, s16 *, -8);
    M2C_FIELD(arg0, s16 *, 0xCA) = (s16) M2C_FIELD(temp_v0, s16 *, -6);
    M2C_FIELD(arg0, s16 *, 0xCC) = (s16) M2C_FIELD(temp_v0, s16 *, -4);
    M2C_FIELD(arg0, s8 *, 0xCE) = (s8) ((s32) M2C_FIELD(temp_v0, u16 *, -2) >> 2);
    M2C_FIELD(arg0, s16 **, 0xC0) = temp_v0;
    M2C_FIELD(arg0, s8 *, 0xCF) = 0;
    func_8021664C_5D1B1C(arg0, 0, 0x3F800000, 1);
    return 1;
}
