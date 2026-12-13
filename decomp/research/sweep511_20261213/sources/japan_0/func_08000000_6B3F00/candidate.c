typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, int, float, int))func_8021B3BC_5D694C)
extern unsigned char func_8021BC40_5D71D0[];
#define call_func_8021BC40_5D71D0 ((M2C_UNK (*)(void *, s32))func_8021BC40_5D71D0)
extern unsigned char func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(void *, M2C_UNK))func_8021EB78_5DA108)
extern M2C_UNK D_801624C8_1630C8;
extern M2C_UNK func_080000EC_6B3FEC;

void func_08000000_6B3F00(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x220;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    if (M2C_FIELD(arg0, u8 *, 0xD9) != 0) {
        M2C_FIELD(arg0, s16 *, 0x5E) = (s16) M2C_FIELD(arg0, s32 *, 0xD0);
        call_func_8021B3BC_5D694C(arg0, M2C_FIELD(arg0, s32 *, 0xD4), 0.0f, 0);
    } else {
        call_func_8021BC40_5D71D0(arg0, M2C_FIELD(arg0, s32 *, 0xD4));
    }
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(&D_801624C8_1630C8, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, u16 *, 0xE8) = (u16) M2C_FIELD(arg1, u16 *, 0x14);
    M2C_FIELD(arg0, u16 *, 0xEA) = (u16) M2C_FIELD(arg1, u16 *, 0x16);
    M2C_FIELD(arg0, u16 *, 0xEC) = (u16) M2C_FIELD(arg1, u16 *, 0x18);
    if (M2C_FIELD(arg0, u8 *, 0xDA) != 0) {
        call_func_8021EB78_5DA108(arg0, 0x3E4CCCCD);
    }
    call_func_80034E8C_35A8C(&func_080000EC_6B3FEC);
}
