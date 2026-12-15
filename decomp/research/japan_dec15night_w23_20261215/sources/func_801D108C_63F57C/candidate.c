typedef int s32; typedef unsigned int u32; typedef short s16; typedef unsigned short u16;
typedef signed char s8; typedef unsigned char u8; typedef float f32; typedef double f64;
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
extern void func_80034BB4_357B4(u8 *);
extern void func_80034E8C_35A8C(void (*)(u8 *, s32));
extern s32 func_80036598_37198(u8 *,s32);
extern u8 D_80161DF8_1629F8[];
extern void func_801D1124_63F614(u8 *, s32);

void func_801D108C_63F57C(u8 *arg0, s32 arg1) {
    u16 ticks;

    u8 *state;

    state = FIELD(arg0, u8 **, 0xEC);
    FIELD(state, s16 *, 4) = (s16) (FIELD(state, s16 *, 4) + 1);
    if (func_80036598_37198(arg0,0x10) == 0) {
        func_80034E8C_35A8C(&func_801D1124_63F614);
        FIELD(state, s16 *, 6) = 5;
        func_80034BB4_357B4(arg0);
        ticks = FIELD(state, u16 *, 0xE8);
        ticks += 15;
        ticks = (s32)ticks >> 4;
        if (ticks >= 0x2BD) {
            ticks = 0x2BC;
        }
        FIELD(D_80161DF8_1629F8, s32 *, 0x29C) = ticks;
        FIELD(D_80161DF8_1629F8, s32 *, 0x2A0) = (s32) FIELD(state, u16 *, 0xEA);
    }
    FIELD(state, s16 *, 0xE2) = 0;
}
