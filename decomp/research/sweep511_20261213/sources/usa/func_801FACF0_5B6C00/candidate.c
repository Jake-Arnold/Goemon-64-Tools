typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

s32 func_80034E08_35A08(s32, M2C_UNK *, M2C_UNK);   /* extern */
void func_801CBCE4_587BF4();                     /* extern */
void func_801CBD14_587C24();                     /* extern */
extern u8 D_3AE20[];
extern u8 *D_8015C5C8_15D1C8;
extern s32 D_8015C5D8_15D1D8;
extern M2C_UNK D_8015CC30_15D830;
extern s32 D_801FC600_5B8510;
extern u8 D_CF88C[];
extern M2C_UNK func_801CB5D0_5874E0;

void func_801FACF0_5B6C00(s32 arg0) {
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x8C) = 0;
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x90) = 0;
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x98) = 0;
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x9C) = 0;
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xA0) = 0;
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xA4) = 0;
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xA8) = 0;
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xAC) = 0;
    func_801CBCE4_587BF4();
    *((unsigned)D_3AE20 + D_8015C5C8_15D1C8) = 1;
    *((unsigned)D_CF88C + D_8015C5C8_15D1C8) = 0;
    D_8015C5D8_15D1D8 = 1;
    func_801CBD14_587C24();
    D_801FC600_5B8510 = func_80034E08_35A08(arg0, &func_801CB5D0_5874E0, 0);
}
