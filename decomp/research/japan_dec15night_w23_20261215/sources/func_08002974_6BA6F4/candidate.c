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
extern s32 D_3ADCE;
extern u8 *g_system_ptr;
extern u8 D_801624C8_1630C8[];
extern s32 D_802119E0_5CD9B0;
extern s32 func_08002BE8_6BA968();
extern s32 func_08004940_6BC6C0();
extern s32 func_8000F1E0_FDE0();
#define call_func_8000F420_10020 ((s32 (*)())(u32)func_8000F1E0_FDE0)
extern s32 func_80013D54_14954();
#define call_func_800141C4_14DC4 ((s32 (*)())(u32)func_80013D54_14954)
extern s32 func_80034E8C_35A8C();
#define call_func_8003521C_35E1C ((void (*)())(u32)func_80034E8C_35A8C)
extern s32 func_80222B58_5DE0E8();
#define call_func_8021DDE8_5D92B8 ((u8 * (*)(u8 *, u8 *, s32, f32, f32, f32, s32))(u32)func_80222B58_5DE0E8)

void func_08002974_6BA6F4(u8 *arg0, u8 *arg1) {
    s32 pad;
    u16 sp42;
    u8 *sp3C;

    FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) - (*(u8 *)(D_801624C8_1630C8 + 0xDC))) & 0x3FF);
    if (!(*(u16 *)((u32)g_system_ptr + (u8 *)&D_3ADCE) & 7)) {
        call_func_8000F420_10020(0x261, &D_802119E0_5CD9B0, arg1, 0x43A50000);
    }
    FIELD(arg0, u16 *, 0x8A)--;
    if (FIELD(arg0, u16 *, 0x8A) < 0x137) {
        if (!(FIELD(arg0, u16 *, 0x8A) & 7)) {
            sp42 = FIELD(arg0, u8 *, 0xD3) * 0x55;
            FIELD(arg0, u8 *, 0xD3)++;
            if (FIELD(arg0, u8 *, 0xD3) >= 0xD) {
                FIELD(arg0, u8 *, 0xD3) -= 0xC;
            }
            call_func_8000F420_10020(0x261, &D_802119E0_5CD9B0, arg1, 0x43A50000);
            sp3C = call_func_8021DDE8_5D92B8(arg0, func_08004940_6BC6C0, 6, 0, 30.0f, 0, (s32) sp42);
            if (sp3C != NULL) {
                FIELD(sp3C, s16 *, 0x28) = 0x1D;
                FIELD(sp3C, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
                FIELD(sp3C, s32 *, 0xE8) = (s32) (FIELD(sp3C, s32 *, 0xE8) | 8);
            }
        }
        if ((s32) FIELD(arg0, u16 *, 0x8A) <= 0) {
            sp3C = call_func_8021DDE8_5D92B8(arg0, func_08004940_6BC6C0, 6, -30.0f, 60.0f, 50.0f, 0);
            if (sp3C != NULL) {
                FIELD(sp3C, s16 *, 0x28) = 0x1D;
                FIELD(sp3C, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
                FIELD(sp3C, u8 **, 0xD4) = arg0;
                FIELD(sp3C, s32 *, 0xE8) = (s32) (FIELD(sp3C, s32 *, 0xE8) | 1);
            }
            sp3C = call_func_8021DDE8_5D92B8(arg0, func_08004940_6BC6C0, 6, 30.0f, 60.0f, 50.0f, 0);
            if (sp3C != NULL) {
                FIELD(sp3C, s16 *, 0x28) = 0x1D;
                FIELD(sp3C, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
                FIELD(sp3C, u8 **, 0xD4) = arg0;
                FIELD(sp3C, s32 *, 0xE8) = (s32) (FIELD(sp3C, s32 *, 0xE8) | 0x41);
            }
            call_func_8003521C_35E1C(func_08002BE8_6BA968);
        }
    }
}
