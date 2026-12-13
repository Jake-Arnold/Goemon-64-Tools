typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_08003C40_6DDB10[];
#define call_func_08003B6C_6E22FC ((M2C_UNK (*)())func_08003C40_6DDB10)
extern unsigned char func_08004DA8_6DEC78[];
#define call_func_08004CB4_6E3444 ((u16 (*)(void *, s32, s32))func_08004DA8_6DEC78)
extern unsigned char func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_80218DCC_5D429C[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)
extern unsigned char func_8021B73C_5D6C0C[];
#define call_func_802204AC_5DBA3C ((s32 (*)(void *, M2C_UNK))func_8021B73C_5D6C0C)
extern f64 D_08005298_6DF168;
extern f64 D_080052A0_6DF170;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08003364_6DD234;

void func_0800350C_6DD3DC(void *arg0, void *arg1) {
    u16 sp26;
    void *temp_v0_2;

    call_func_08003B6C_6E22FC();
    if (M2C_FIELD(arg1, f32 *, 0x28) == 2.5) {
        call_func_8000F1E0_FDE0(0x22C, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    }
    if (M2C_FIELD(arg1, f32 *, 0x28) == D_08005298_6DF168) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
    }
    if (M2C_FIELD(arg1, f32 *, 0x28) == 18.0) {
        call_func_8000F1E0_FDE0(0x21C, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    }
    if (M2C_FIELD(arg1, f32 *, 0x28) == D_080052A0_6DF170) {
        if (M2C_FIELD(arg0, u16 *, 0x8A)++ < 0xF) {
            M2C_FIELD(arg1, s16 *, 0x7E) = 0;
        } else {
            M2C_FIELD(arg1, s16 *, 0x7E) = 0x40;
        }
    }
    if ((M2C_FIELD(arg1, u8 *, 0x7C) & 4) && ((temp_v0_2 = M2C_FIELD(arg0, void **, 0x84), sp26 = call_func_08004CB4_6E3444(arg0, M2C_FIELD(temp_v0_2, s32 *, 8), M2C_FIELD(temp_v0_2, s32 *, 0x10)), (call_func_802204AC_5DBA3C(arg0, 0x42700000) == 0)) || (((s32) sp26 >= 0x61) && ((s32) sp26 < 0x3A0)))) {
        call_func_8021B3BC_5D694C(arg0, 0, 0x3E000000, 1);
        call_func_8021DB3C_5D90CC(arg0, 1);
        call_func_80034E8C_35A8C(&func_08003364_6DD234);
    }
}
