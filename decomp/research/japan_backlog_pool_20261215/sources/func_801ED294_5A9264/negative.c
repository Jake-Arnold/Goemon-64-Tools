typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define NULL ((void *)0)

s32 func_80038838_39438(s32);
s32 func_801E013C_59C10C(u8 *, s32, f32, u8);
s32 func_801E019C_59C16C(u8 *, s32);
s32 func_801E6ED8_5A2EA8();
s32 func_801E74AC_5A347C(u8 *);
s32 func_801E76A0_5A3670(u8 *);
s32 func_801E8538_5A4508(u8 *);
s32 func_801E8568_5A4538(u8 *);
s32 func_801E98A0_5A5870(u8 *, s32);
extern u8 g_system[];

void func_801ED294_5A9264(u8 *arg0, f32 arg1, f32 arg2, s32 arg3) {
    u8 *temp_v0;

    func_801E6ED8_5A2EA8();
    if (FIELD(arg0, u16 *, 0x9A) != 0) {
        func_801E8568_5A4538(arg0);
        func_801E019C_59C16C(arg0, 0x3C);
        goto block_9;
    }
    if (FIELD(arg0, u16 *, 0x98) != 0) {
        func_801E74AC_5A347C(arg0);
        func_801E019C_59C16C(arg0, 0x1C);
        goto block_9;
    }
    if ((*(u16 *)(g_system + 0x3B0F4 + (FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) || (FIELD(FIELD(arg0, u8 **, 0x5C), u8 *, 0x68) == 3)) {
        func_801E98A0_5A5870(arg0, 1);
        return;
    }
    if (FIELD(arg0, f32 *, 0xA4) < 0.0f) {
        func_801E8538_5A4508(arg0);
        func_801E013C_59C10C(arg0, 0x1A, 0.0f, FIELD(arg0, u8 *, 0xDB));
    }
block_9:
    FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x30) = (u16) (FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x30) + 1);
    if (arg3 == 0) {
        func_801E76A0_5A3670(arg0);
    }
    temp_v0 = FIELD(arg0, u8 **, 0x5C);
    if ((s32) FIELD(temp_v0, u16 *, 0x30) >= (u16)(arg1 - arg2)) {
        FIELD(temp_v0, u16 *, 0x30) = 0U;
        func_801E019C_59C16C(arg0, 0x19);
        if (FIELD(arg0, u8 *, 0x60) == 2) {
            func_80038838_39438(0x212);
        }
    }
}
