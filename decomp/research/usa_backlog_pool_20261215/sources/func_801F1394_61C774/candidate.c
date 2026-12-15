typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

f32 func_80003E10_4A10(u16);
f32 func_80003EA0_4AA0(u16);
s32 func_8000DD58_E958(s32);
s32 func_8000F3D8_FFD8(s32, u8 *, u8 *, f32);
s32 func_8003522C_35E2C(u8 *, void (*)(void));
s32 func_801D31CC_5FE5AC(u8 *, s32 *);
s32 func_801F7074_622454(u8 *);
extern s32 D_8020B278_636658;
extern u8 *D_8020EED0_63A2B0;
extern void func_801F14FC_61C8DC(void);

void func_801F1394_61C774(u8 *arg0, s32 arg1, f32 arg2) {
    u8 *temp_s1;

    temp_s1 = FIELD(arg0, u8 **, 0x18);
    func_801D31CC_5FE5AC(arg0, &D_8020B278_636658);
    FIELD(arg0, f32 *, 0x70) = (f32) (func_80003E10_4A10(FIELD(temp_s1, u16 *, 0x16)) * arg2);
    FIELD(arg0, f32 *, 0x78) = (f32) (func_80003EA0_4AA0(FIELD(temp_s1, u16 *, 0x16)) * arg2);
    func_801F7074_622454(arg0);
    if (FIELD(temp_s1, f32 *, 8) > 0.0f) {
        FIELD(arg0, f32 *, 0xB0) = (f32) (-0x64 - func_8000DD58_E958(0x1F4));
        FIELD(arg0, f32 *, 0xB4) = (f32) (func_8000DD58_E958(0x8C) - 0x6E);
        FIELD(arg0, f32 *, 0xB8) = (f32) (-0xC8 - func_8000DD58_E958(0x258));
    } else {
        FIELD(arg0, f32 *, 0xB0) = (f32) (func_8000DD58_E958(0x1F4) + 0x64);
        FIELD(arg0, f32 *, 0xB4) = (f32) (func_8000DD58_E958(0x8C) - 0x6E);
        FIELD(arg0, f32 *, 0xB8) = (f32) (-0xC8 - func_8000DD58_E958(0x258));
    }
    FIELD(arg0, s32 *, 0x7C) = arg1;
    func_8000F3D8_FFD8(0x280, D_8020EED0_63A2B0 + 0xA0, temp_s1, 1500.0f);
    func_8003522C_35E2C(arg0, &func_801F14FC_61C8DC);
}
