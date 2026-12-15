typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern u8 func_8000FDD4_109D4[];
#define func_8000FDD4_109D4 ((int (*)())func_8000FDD4_109D4)
extern u8 func_8001B5AC_1C1AC[];
#define func_8001B5AC_1C1AC ((f32 (*)())func_8001B5AC_1C1AC)
extern u8 func_8021664C_5D1B1C[];
#define func_8021664C_5D1B1C ((int (*)())func_8021664C_5D1B1C)
extern u8 func_80218DA8_5D4278[];
#define func_80218DA8_5D4278 ((int (*)())func_80218DA8_5D4278)
extern u8 func_80218DCC_5D429C[];
#define func_80218DCC_5D429C ((int (*)())func_80218DCC_5D429C)
extern f32 D_08000E60_6AD3B0;
extern u8 *D_801FC60C_5B851C;
extern u8 *D_801FC628_5B8538;

void func_08000980_6ACED0(u8 *arg0, u8 *arg1) {
    u8 *var_v0;
    s32 sp20;
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;

    var_v0 = arg0 + 0xD4;
    sp20 = FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
    switch (FIELD(arg0, u8 *, 0xD4)) {
    case 0:
        FIELD(arg0, s32 *, 0x60) = 0xE0;
        func_80218DA8_5D4278(arg0, 0, 0, 0);
        switch (FIELD(arg0, u16 *, 0xD0)) {
        case 0:
            func_8021664C_5D1B1C(arg0, 0, 0x3D4CCCCD, 0);
            func_80218DCC_5D429C(arg0, 1);
            FIELD(arg1, f32 *, 0x20) = 1.0f;
            FIELD(arg1, f32 *, 0x1C) = 1.0f;
            FIELD(arg1, f32 *, 0x24) = (f32) D_08000E60_6AD3B0;
            FIELD(arg0, s16 *, 0x8A) = (s16) (FIELD(arg0, u16 *, 0xD2) * 6);
            FIELD(var_v0, s16 *, 2) = 0x9B;
            break;
        case 1:
            func_8021664C_5D1B1C(arg0, 2, 0x3D4CCCCD, 0);
            func_80218DCC_5D429C(arg0, 3);
            FIELD(arg1, f32 *, 0x24) = 1.0f;
            FIELD(arg1, f32 *, 0x20) = 1.0f;
            FIELD(arg1, f32 *, 0x1C) = 1.0f;
            FIELD(arg0, s16 *, 0x8A) = (s16) (FIELD(arg0, u16 *, 0xD2) * 4);
            FIELD(var_v0, s16 *, 2) = 0x5A;
            break;
        case 2:
            func_8021664C_5D1B1C(arg0, 0, 0x3D4CCCCD, 0);
            func_80218DCC_5D429C(arg0, 1);
            FIELD(arg1, s16 *, 0x16) = 0x100;
            FIELD(arg1, f32 *, 0x24) = 1.0f;
            FIELD(arg1, f32 *, 0x20) = 1.0f;
            FIELD(arg1, f32 *, 0x1C) = 1.0f;
            FIELD(arg0, s16 *, 0x8A) = (s16) ((s32) ((0x14 - FIELD(arg0, u16 *, 0xD2)) * 0x14) % 130);
            FIELD(var_v0, s16 *, 2) = 0x5A;
            break;
        }
        *var_v0 = 1;
        break;
    case 1:
        if (FIELD(arg0, u16 *, 0x8A)-- == 0) {
            func_8000FDD4_109D4(0x272, sp20, arg1, 0x43480000);
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 1);
            FIELD(arg1, s16 *, 0x7E) = 0xC;
            FIELD(arg1, u8 *, 0x7C) = 0U;
            FIELD(arg1, f32 *, 0x28) = 0.0f;
            FIELD(arg0, u8 *, 0xD4) = 3U;
        }
        break;
    case 3:
        if (FIELD(arg1, u8 *, 0x7C) & 2) {
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x01000000);
            FIELD(arg1, s16 *, 0x7E) = 0xC;
            FIELD(arg1, u8 *, 0x7C) = 0U;
            FIELD(arg1, f32 *, 0x28) = (f32) (func_8001B5AC_1C1AC(arg1) - 1.0f);
            FIELD(arg0, u8 *, 0xD4) = 4U;
        }
        break;
    case 4:
        if (FIELD(arg1, u8 *, 0x7C) & 2) {
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & 0xFEFFFFFE);
            FIELD(arg0, s16 *, 0x8A) = (s16) FIELD(var_v0, s16 *, 2);
            *var_v0 = 1U;
        }
        break;
    }
    if (FIELD(arg0, u16 *, 0xD0) == 2) {
        temp_f0 = FIELD(D_801FC60C_5B851C, f32 *, 0x10);
        temp_f2 = FIELD(arg1, f32 *, 0x10);
        if (temp_f0 < temp_f2) {
            var_f12 = -(temp_f0 - temp_f2);
        } else {
            var_f12 = temp_f0 - temp_f2;
        }
        if (var_f12 < 30.0f) {
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0xC0);
            return;
        }
        FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & ~0xC0);
    }
}
