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
extern f32 D_08004CCC_705DCC;
extern u8 D_8015CC30_15D830[];
extern u8 func_08002EB4_703FB4[];
extern u8 func_08004700_705800[];
extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)())func_800141C4_14DC4)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)())func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(u8 *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((u8 * (*)())func_802171A8_5D2678)
extern u8 func_80218D7C_5D424C[];
#define call_func_80218D7C_5D424C ((void (*)())func_80218D7C_5D424C)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((void (*)())func_80218DA8_5D4278)
extern u8 func_8021DF60_5D9430[];
#define call_func_8021DF60_5D9430 ((s32 (*)())func_8021DF60_5D9430)

void func_08002D18_703E18(u8 *arg0, u8 *arg1) {
    u8 *sp28;
    u8 *temp_v0;

    FIELD(D_8015CC30_15D830, s32 *, 0xB0) = 0x14;
    FIELD(D_8015CC30_15D830, s32 *, 0xB4) = 6;
    FIELD(D_8015CC30_15D830, s32 *, 0xC0) = 5;
    FIELD(D_8015CC30_15D830, s16 *, 0x190) = 0;
    FIELD(arg0, s32 *, 0x60) = 0x6082E0;
    FIELD(arg0, u16 *, 0xE0) = (u16) FIELD(arg1, u16 *, 0x16);
    FIELD(D_8015CC30_15D830, u8 **, 0x1A0) = arg0;
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08004700_705800, 9);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 2);
        FIELD(temp_v0, s16 *, 0x28) = 0x2E;
        sp28 = temp_v0;
        FIELD(sp28, s32 *, 0x2C) = call_func_800141C4_14DC4(0x2E);
    }
    call_func_80218D7C_5D424C(arg0, 0xC8, 0xC8, 0);
    FIELD(arg0, s16 *, 0x5E) = 0x1B1;
    FIELD(arg0, u8 *, 0x8D) = 5;
    FIELD(D_8015CC30_15D830, s16 *, 0x18C) = FIELD(arg0, u8 *, 0x8D);
    FIELD(arg0, s16 *, 0xD8) = 0;
    FIELD(arg0, s16 *, 0xDA) = 0;
    FIELD(arg0, s16 *, 0xDC) = 1;
    call_func_8021664C_5D1B1C(arg0, 9, 0.0f, 2);
    {
    f32 scale = D_08004CCC_705DCC;
    FIELD(arg1, u16 *, 0x16) = 0x200U;
    FIELD(arg1, f32 *, 0x24) = scale;
    FIELD(arg1, f32 *, 0x20) = scale;
    FIELD(arg1, f32 *, 0x1C) = scale;
    }
    FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021DF60_5D9430(arg0, 0, 0xFF, 0, 0) | 0x40000000);
    FIELD(arg0, s8 *, 0x4C) = 1;
    call_func_80218DA8_5D4278(arg0, 0x3E8, 0x64, 0);
    call_func_8003521C_35E1C(func_08002EB4_703FB4);
}
