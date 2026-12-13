typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_80218DCC_5D429C[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)
extern unsigned char func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((M2C_UNK (*)(void *, M2C_UNK))func_802197D8_5D4CA8)
extern unsigned char func_8021B424_5D68F4[];
#define call_func_80220194_5DB724 ((M2C_UNK (*)(void *, s32, M2C_UNK))func_8021B424_5D68F4)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08001B68_6DBA38;

void func_080018D0_6DB7A0(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f0;

    var_f0 = M2C_FIELD(arg1, f32 *, 0x28);
    if ((f64) var_f0 == 10.0) {
        call_func_8000F1E0_FDE0(0x25D, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        var_f0 = M2C_FIELD(arg1, f32 *, 0x28);
    }
    if (var_f0 < 19.0f) {
        call_func_8021E548_5D9AD8(arg0, 0x10);
    } else if ((var_f0 >= 19.0f) && (var_f0 < 20.0f)) {
        call_func_8021E548_5D9AD8(arg0, 0x10);
        if ((s32) M2C_FIELD(arg1, u16 *, 0x7E) >= 0x11) {
            M2C_FIELD(arg1, u16 *, 0x7E) = (u16) ((s32) M2C_FIELD(arg1, u16 *, 0x7E) / 2);
        }
    } else if ((var_f0 >= 20.0f) && (var_f0 < 26.0f)) {
        M2C_FIELD(arg1, u16 *, 0x7E) = 0x7fU;
        M2C_FIELD(arg1, u16 *, 0x16) += 2;
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3FC00000);
    } else if ((var_f0 >= 26.0f) && (var_f0 < 27.0f)) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 2);
        if ((s32) M2C_FIELD(arg1, u16 *, 0x7E) >= 2) {
            M2C_FIELD(arg1, u16 *, 0x7E) = (u16) ((s32) M2C_FIELD(arg1, u16 *, 0x7E) / 2);
        }
    } else if (var_f0 >= 27.0f) {
        M2C_FIELD(arg1, u16 *, 0x7E) = 0x40U;
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x78) * 0.5);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x80) * 0.5);
    }
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        call_func_8021B3BC_5D694C(arg0, 0, 0x3E800000, 1);
        call_func_8021DB3C_5D90CC(arg0, 1);
        temp_f0 = M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) ((temp_f0 - (f32) M2C_FIELD(arg0, s16 *, 0xA0)) + temp_f0);
        temp_f2 = M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(arg0, f32 *, 0xD8) = (f32) ((temp_f2 - (f32) M2C_FIELD(arg0, s16 *, 0xA2)) + temp_f2);
        call_func_80034E8C_35A8C(&func_08001B68_6DBA38);
    }
}
