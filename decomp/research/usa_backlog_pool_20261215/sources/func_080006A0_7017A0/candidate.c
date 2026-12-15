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
extern f64 D_08004C78_705D78;
extern u8 func_08000528_701628[];
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)())func_8003521C_35E1C)
extern u8 func_80211EF8_5CD3C8[];
extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((u8 * (*)())func_802171A8_5D2678)
extern u8 func_802192B4_5D4784[];
#define call_func_802192B4_5D4784 ((s32 (*)())func_802192B4_5D4784)
extern u8 func_80219E08_5D52D8[];
#define call_func_80219E08_5D52D8 ((void (*)(u8 *, f32))func_80219E08_5D52D8)

void func_080006A0_7017A0(u8 *arg0, u8 *arg1) {
    u8 *sp24;

    FIELD(arg1, u16 *, 0x14) = (u16) ((FIELD(arg1, u16 *, 0x14) + FIELD(arg0, u16 *, 0xD0)) & 0x3FF);
    FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + FIELD(arg0, u16 *, 0xD2)) & 0x3FF);
    FIELD(arg1, u16 *, 0x18) = (u16) ((FIELD(arg1, u16 *, 0x18) + FIELD(arg0, u16 *, 0xD4)) & 0x3FF);
    if ((FIELD(arg0, u16 *, 0x8A)++ & 3) == 3) {
        sp24 = call_func_802171A8_5D2678(arg0, func_80211EF8_5CD3C8, 8);
        if (sp24 != 0) {
            call_func_80219E08_5D52D8(sp24, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xA) / 10.0) + 1.5));
        }
    }
    FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) FIELD(arg0, f32 *, 0x7C) - D_08004C78_705D78);
    if (FIELD(arg1, f32 *, 0xC) < -85.0f) {
        FIELD(arg1, f32 *, 0xC) = -85.0f;
        FIELD(arg0, f32 *, 0x7C) = 0.0f;
        call_func_8003521C_35E1C(func_08000528_701628);
    }
}
