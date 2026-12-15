typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern f32 D_08004CAC_70A34C;
extern u8 D_80162420_163020[];
extern void func_08002E98_708538();
extern void func_080046E4_709D84();
extern s32 func_80013D54_14954();
#define call_func_80013D54_14954 ((s32 (*)())func_80013D54_14954)
extern void func_80034E8C_35A8C();
#define call_func_80034E8C_35A8C ((void (*)())func_80034E8C_35A8C)
extern void func_8021B3BC_5D694C(u8 *, s32, f32, s32);
#define call_func_8021B3BC_5D694C ((void (*)(u8 *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 * func_8021BF18_5D74A8();
#define call_func_8021BF18_5D74A8 ((u8 * (*)())func_8021BF18_5D74A8)
extern void func_8021DAEC_5D907C();
#define call_func_8021DAEC_5D907C ((void (*)())func_8021DAEC_5D907C)
extern void func_8021DB18_5D90A8();
#define call_func_8021DB18_5D90A8 ((void (*)())func_8021DB18_5D90A8)
extern s32 func_80222CD0_5DE260();
#define call_func_80222CD0_5DE260 ((s32 (*)())func_80222CD0_5DE260)

void func_08002CFC_70839C(u8 *arg0, u8 *arg1) {
    u8 *sp28;
    u8 *temp_v0;

    FIELD(D_80162420_163020, s32 *, 0xB0) = 0x14;
    FIELD(D_80162420_163020, s32 *, 0xB4) = 6;
    FIELD(D_80162420_163020, s32 *, 0xC0) = 5;
    FIELD(D_80162420_163020, s16 *, 0x190) = 0;
    FIELD(arg0, s32 *, 0x60) = 0x6082E0;
    FIELD(arg0, u16 *, 0xE0) = (u16) FIELD(arg1, u16 *, 0x16);
    FIELD(D_80162420_163020, u8 **, 0x1A0) = arg0;
    temp_v0 = call_func_8021BF18_5D74A8(arg0, func_080046E4_709D84, 9);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 2);
        FIELD(temp_v0, s16 *, 0x28) = 0x2E;
        sp28 = temp_v0;
        FIELD(sp28, s32 *, 0x2C) = call_func_80013D54_14954(0x2E);
    }
    call_func_8021DAEC_5D907C(arg0, 0xC8, 0xC8, 0);
    FIELD(arg0, s16 *, 0x5E) = 0x1B0;
    FIELD(arg0, u8 *, 0x8D) = 5;
    FIELD(D_80162420_163020, s16 *, 0x18C) = FIELD(arg0, u8 *, 0x8D);
    FIELD(arg0, s16 *, 0xD8) = 0;
    FIELD(arg0, s16 *, 0xDA) = 0;
    FIELD(arg0, s16 *, 0xDC) = 1;
    call_func_8021B3BC_5D694C(arg0, 9, 0.0f, 2);
    {
    f32 scale = D_08004CAC_70A34C;
    FIELD(arg1, u16 *, 0x16) = 0x200U;
    FIELD(arg1, f32 *, 0x24) = scale;
    FIELD(arg1, f32 *, 0x20) = scale;
    FIELD(arg1, f32 *, 0x1C) = scale;
    }
    FIELD(arg1, s32 *, 0x30) = (s32) (call_func_80222CD0_5DE260(arg0, 0, 0xFF, 0, 0) | 0x40000000);
    FIELD(arg0, s8 *, 0x4C) = 1;
    call_func_8021DB18_5D90A8(arg0, 0x3E8, 0x64, 0);
    call_func_80034E8C_35A8C(func_08002E98_708538);
}
