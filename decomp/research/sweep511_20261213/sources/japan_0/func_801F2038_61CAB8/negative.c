typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80038838_39438(M2C_UNK);               /* extern */
M2C_UNK func_801D8660_6030E0(void *, f32);      /* extern */
M2C_UNK func_801D8DE4_603864(void *);               /* extern */
s32 func_801F2578_61CFF8(void *);                   /* extern */
s32 func_801F260C_61D08C();                         /* extern */
extern char *D_80214600_63F080;
extern M2C_UNK func_801F21A4_61CC24;

void func_801F2038_61CAB8(void *arg0, void *arg1) {
    void *sp24;

    sp24 = D_80214600_63F080 + 0x13f;
    if ((func_801F260C_61D08C() == 0) && (func_801F2578_61CFF8(arg0) == 0)) {
        if ((M2C_FIELD(D_80214600_63F080, s32 *, 0x1CC) == M2C_FIELD(arg0, s32 *, 0x34)) && (M2C_FIELD(sp24, u8 *, 0xE) == 0) && (M2C_FIELD(D_80214600_63F080, u8 *, 0x2C5) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFD);
            if (M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
                M2C_FIELD(arg0, s32 *, 0xB4) = 1;
                func_80038838_39438(0x24A);
            }
        }
        if (--M2C_FIELD(arg0, s32 *, 0x80) < 0) {
            M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFD);
            M2C_FIELD(arg0, s8 *, 0x4C) = 0x3C;
            func_801D8660_6030E0(arg1, 60.0f);
            if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 29.0) {
                M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) | 2);
                func_801D8DE4_603864(arg0);
                M2C_FIELD(arg1, f32 *, 0x28) = 29.0f;
                M2C_FIELD(arg0, s32 *, 0x80) = 0xA;
                M2C_FIELD(arg0, s32 *, 0xB4) = 0;
                func_80034E8C_35A8C(&func_801F21A4_61CC24);
            }
        }
        if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 22.0) {
            M2C_FIELD(arg0, s8 *, 0x4C) = 0x3C;
        }
    }
}
