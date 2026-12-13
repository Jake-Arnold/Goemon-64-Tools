typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80038BC8_397C8(M2C_UNK);               /* extern */
M2C_UNK func_801D2F40_5FE320(void *, f32);      /* extern */
M2C_UNK func_801D36C4_5FEAA4(void *);               /* extern */
s32 func_801ECE48_618228(void *);                   /* extern */
s32 func_801ECEDC_6182BC();                         /* extern */
extern char *D_8020EED0_63A2B0;
extern M2C_UNK func_801ECA74_617E54;

void func_801EC908_617CE8(void *arg0, void *arg1) {
    void *sp24;

    sp24 = D_8020EED0_63A2B0 + 0x140;
    if ((func_801ECEDC_6182BC() == 0) && (func_801ECE48_618228(arg0) == 0)) {
        if ((M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC) == M2C_FIELD(arg0, s32 *, 0x34)) && (M2C_FIELD(sp24, u8 *, 0xE) == 0) && (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C5) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFD);
            if (M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
                M2C_FIELD(arg0, s32 *, 0xB4) = 1;
                func_80038BC8_397C8(0x24A);
            }
        }
        if (--M2C_FIELD(arg0, s32 *, 0x80) < 0) {
            M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFD);
            M2C_FIELD(arg0, s8 *, 0x4C) = 0x3C;
            func_801D2F40_5FE320(arg1, 60.0f);
            if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 29.0) {
                M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) | 2);
                func_801D36C4_5FEAA4(arg0);
                M2C_FIELD(arg1, f32 *, 0x28) = 29.0f;
                M2C_FIELD(arg0, s32 *, 0x80) = 0xA;
                M2C_FIELD(arg0, s32 *, 0xB4) = 0;
                func_8003521C_35E1C(&func_801ECA74_617E54);
            }
        }
        if ((f64) M2C_FIELD(arg1, f32 *, 0x28) >= 22.0) {
            M2C_FIELD(arg0, s8 *, 0x4C) = 0x3C;
        }
    }
}
