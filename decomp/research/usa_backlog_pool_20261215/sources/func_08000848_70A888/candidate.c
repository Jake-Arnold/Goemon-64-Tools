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
extern f32 D_08002734_70C774;
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(u8 *, s32, f32, s32))func_8021664C_5D1B1C)
extern u8 func_802176C4_5D2B94[];
#define call_func_802176C4_5D2B94 ((u8 * (*)())func_802176C4_5D2B94)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((void (*)())func_80218DA8_5D4278)
extern u8 func_80219E70_5D5340[];
#define call_func_80219E70_5D5340 ((void (*)())func_80219E70_5D5340)

void func_08000848_70A888(u8 *arg0, u8 *arg1) {
    s8 *phase;
    u8 temp_v0;

        phase = arg0 + 0xD0;
    temp_v0 = FIELD(arg0, u8 *, 0xD0);
    switch (temp_v0) {
    case 0:
    {
    f32 scale = D_08002734_70C774;
        FIELD(arg0, s16 *, 0x5E) = 0x1C3;
        FIELD(arg0, s32 *, 0x60) = 0x02C007E1;
        FIELD(arg0, s8 *, 0x75) = 0;
        FIELD(arg0, s8 *, 0x4C) = 1;
        FIELD(arg1, f32 *, 0x24) = scale;
        FIELD(arg1, f32 *, 0x20) = scale;
        FIELD(arg1, f32 *, 0x1C) = scale;
    }
        call_func_8021664C_5D1B1C(arg0, 0, 1.0f, 2);
        call_func_80219E70_5D5340(arg0, 6, 0);
        call_func_80218DA8_5D4278(arg0, 0, 0, 0);
        phase[1] = 1;
        FIELD(phase, u8 *, 0) = 1;
        return;
    case 1:
        if (!(FIELD(arg0, s32 *, 0x68) & 0x8000)) {
            FIELD(arg0, s8 *, 0x75) = 0xA;
            call_func_80218DA8_5D4278(arg0, 0x14, 0, 0);
            call_func_8021664C_5D1B1C(arg0, 0, 0.5f, 1);
            FIELD(arg1, s16 *, 0x16) = 0x300;
            FIELD(arg0, u8 *, 0xD0) = 2U;
            return;
        }
        return;
    case 2:
        if (FIELD(arg0, s32 *, 0x68) & 0x2200) {
            call_func_802176C4_5D2B94(arg0, 2);
            FIELD(arg0, s8 *, 0xD1) = 0;
        }
        if (FIELD(arg1, f32 *, 0xC) < 0.0f) {
            FIELD(arg0, s8 *, 0xD1) = 0;
        }
        break;
    }
}
