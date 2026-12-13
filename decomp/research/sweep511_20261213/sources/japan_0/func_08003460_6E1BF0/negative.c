typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_08003B6C_6E22FC[];
#define call_func_08003B6C_6E22FC ((M2C_UNK (*)())func_08003B6C_6E22FC)
extern unsigned char func_08004CB4_6E3444[];
#define call_func_08004CB4_6E3444 ((u16 (*)(void *, s32, s32))func_08004CB4_6E3444)
extern unsigned char func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern unsigned char func_8021DB3C_5D90CC[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)
extern unsigned char func_802204AC_5DBA3C[];
#define call_func_802204AC_5DBA3C ((s32 (*)(void *, M2C_UNK))func_802204AC_5DBA3C)
extern f64 D_080051A8_6E3938;
extern f64 D_080051B0_6E3940;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_080032B8_6E1A48;

void func_08003460_6E1BF0(void *arg0, void *arg1) {
    u16 sp26;
    void *temp_v0_2;

    call_func_08003B6C_6E22FC();
    if (M2C_FIELD(arg1, f32 *, 0x28) == 2.5) {
        call_func_8000F1E0_FDE0(0x22C, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    }
    if (M2C_FIELD(arg1, f32 *, 0x28) == D_080051A8_6E3938) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
    }
    if (M2C_FIELD(arg1, f32 *, 0x28) == 18.0) {
        call_func_8000F1E0_FDE0(0x21C, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    }
    if (M2C_FIELD(arg1, f32 *, 0x28) == D_080051B0_6E3940) {
        if (M2C_FIELD(arg0, u16 *, 0x8A)++ < 0xF) {
            M2C_FIELD(arg1, s16 *, 0x7E) = 0;
        } else {
            M2C_FIELD(arg1, s16 *, 0x7E) = 0x3f;
        }
    }
    if ((M2C_FIELD(arg1, u8 *, 0x7C) & 4) && ((temp_v0_2 = M2C_FIELD(arg0, void **, 0x84), sp26 = call_func_08004CB4_6E3444(arg0, M2C_FIELD(temp_v0_2, s32 *, 8), M2C_FIELD(temp_v0_2, s32 *, 0x10)), (call_func_802204AC_5DBA3C(arg0, 0x42700000) == 0)) || (((s32) sp26 >= 0x61) && ((s32) sp26 < 0x3A0)))) {
        call_func_8021B3BC_5D694C(arg0, 0, 0x3E000000, 1);
        call_func_8021DB3C_5D90CC(arg0, 1);
        call_func_80034E8C_35A8C(&func_080032B8_6E1A48);
    }
}
