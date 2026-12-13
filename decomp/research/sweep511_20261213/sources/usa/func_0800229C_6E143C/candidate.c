typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F420_10020)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_80218D7C_5D424C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern unsigned char func_80218DA8_5D4278[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern unsigned char func_80219E70_5D5340[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern unsigned char func_8021B73C_5D6C0C[];
#define call_func_802204AC_5DBA3C ((s32 (*)(void *, M2C_UNK))func_8021B73C_5D6C0C)
extern f32 D_08004DD4_6E3F74;
extern f32 D_8015CDC0;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080023D0_6E1570;

void func_0800229C_6E143C(void *arg0, s32 arg1) {

    if ((M2C_FIELD(arg0, s32 *, 0xD4) != 0) && (call_func_802204AC_5DBA3C(arg0, 0x43160000) != 0)) {
        D_8015CDC0 = 1.0f;
    }
    if (D_8015CDC0 != 0.0f) {
        if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x20);
            M2C_FIELD(arg0, s8 *, 0x4C) = 1;
            M2C_FIELD(arg0, u16 *, 0x8A) = 0xFU;
            M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_08004DD4_6E3F74;
            call_func_8000F1E0_FDE0(0x247, &D_8020CBF0_5C8B00, arg1, 0x447A0000);
            call_func_8021DAEC_5D907C(arg0, 0x17, 0x1D, 0);
            call_func_8021DB18_5D90A8(arg0, 0xE, 0, 0);
            call_func_8021EBE0_5DA170(arg0, 0x14, 0);
            call_func_80034E8C_35A8C(&func_080023D0_6E1570);
        }
    }
}
