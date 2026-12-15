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
extern u8 D_08004BF0_6E3D90;
extern u8 D_8015CC30_15D830[];
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)())func_8021664C_5D1B1C)
extern u8 func_80218D7C_5D424C[];
#define call_func_80218D7C_5D424C ((void (*)())func_80218D7C_5D424C)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((void (*)())func_80218DA8_5D4278)
extern u8 func_8021927C_5D474C[];
#define call_func_8021927C_5D474C ((void (*)())func_8021927C_5D474C)
extern u8 func_80219E70_5D5340[];
#define call_func_80219E70_5D5340 ((void (*)())func_80219E70_5D5340)
extern u8 func_8021B064_5D6534[];
#define call_func_8021B064_5D6534 ((void (*)())func_8021B064_5D6534)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((void (*)())func_8021B09C_5D656C)
extern u8 func_8021C654_5D7B24[];
#define call_func_8021C654_5D7B24 ((void (*)())func_8021C654_5D7B24)

void func_08002694_6E1834(u8 *arg0, s32 arg1) {
    FIELD(arg0, s32 *, 0x60) = 0x02AE0FE1;
    FIELD(arg0, u8 *, 0x8E) = 2;
    FIELD(arg0, u8 *, 0x8F) = 3;
    FIELD(arg0, s32 *, 0xE8) = (s32) FIELD(arg0, s32 *, 0xD0);
    FIELD(D_8015CC30_15D830, s32 *, 0xB4) = 0x14;
    FIELD(D_8015CC30_15D830, s32 *, 0xB0) = 0x14;
    call_func_8021927C_5D474C();
    call_func_8021664C_5D1B1C(arg0, 0, 0x3EAAAAAB, 1);
    FIELD(arg0, u16 *, 0x96) = 0xE1;
    call_func_8021C654_5D7B24(arg0);
    call_func_80218D7C_5D424C(arg0, 0x3D, 0xB4, 0);
    call_func_80218DA8_5D4278(arg0, 0x1E, 0xF, 0);
    call_func_80219E70_5D5340(arg0, 0xA, 0);
    call_func_8021B064_5D6534(arg0, &D_08004BF0_6E3D90, 0);
    call_func_8021B09C_5D656C(arg0, 0, 1);
}
