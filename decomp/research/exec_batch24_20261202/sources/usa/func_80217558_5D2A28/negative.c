#include "m2c_types.h"

extern void func_80013B14_14714(u16);
extern s32 func_800141C4_14DC4(u16);
extern void func_80014218_14E18(void *);
extern void func_80216640_5D1B10(s32, u16);

typedef struct {
    s32 a;
    s32 b;
} UnkStruct8;

void func_80217558_5D2A28(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x34) = M2C_FIELD(arg0, u16 *, 0x34);
    if (func_800141C4_14DC4(M2C_FIELD(arg1, u16 *, 0x34)) == -1) {
        func_80216640_5D1B10(0, M2C_FIELD(arg1, u16 *, 0x34));
        func_80013B14_14714(M2C_FIELD(arg1, u16 *, 0x34));
    }
    M2C_FIELD(arg1, u16 *, 0x3C) = M2C_FIELD(arg0, u16 *, 0x3C);
    if (func_800141C4_14DC4(M2C_FIELD(arg1, u16 *, 0x3C)) == -1) {
        func_80216640_5D1B10(0, M2C_FIELD(arg1, u16 *, 0x3C));
        func_80013B14_14714(M2C_FIELD(arg1, u16 *, 0x3C));
    }
    M2C_FIELD(arg1, u16 *, 0x44) = M2C_FIELD(arg0, u16 *, 0x44);
    if ((M2C_FIELD(arg0, u16 *, 0x34) == M2C_FIELD(arg0, u16 *, 0x3C)) ||
        (M2C_FIELD(arg0, u16 *, 0x34) == M2C_FIELD(arg0, u16 *, 0x44))) {
        M2C_FIELD(arg0, u16 *, 0x34) = 0;
    }
    func_80014218_14E18(arg1);
    M2C_FIELD(arg1, u8 *, 5) = M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg1, u16 *, 0x14) = M2C_FIELD(arg0, u16 *, 0x14);
    M2C_FIELD(arg1, u16 *, 0x16) = M2C_FIELD(arg0, u16 *, 0x16);
    M2C_FIELD(arg1, u16 *, 0x18) = M2C_FIELD(arg0, u16 *, 0x18);
    M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg0, f32 *, 0x1C);
    M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(arg1, f32 *, 0x24) = M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg1, f32 *, 0x28) = M2C_FIELD(arg0, f32 *, 0x28);
    M2C_FIELD(arg1, s32 *, 0x2C) = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg1, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg1, UnkStruct8 *, 0x64) = M2C_FIELD(arg0, UnkStruct8 *, 0x64);
    M2C_FIELD(arg1, u8 *, 0x64) = M2C_FIELD(arg0, u8 *, 0x64);
    M2C_FIELD(arg1, s8 *, 0x65) = M2C_FIELD(arg0, s8 *, 0x65);
    M2C_FIELD(arg1, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg1, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x6C);
    M2C_FIELD(arg1, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x70);
    M2C_FIELD(arg1, s32 *, 0x74) = 0;
    M2C_FIELD(arg1, s32 *, 0x78) = 0;
    M2C_FIELD(arg1, u8 *, 0x7C) = M2C_FIELD(arg0, u8 *, 0x7C);
    M2C_FIELD(arg1, u16 *, 0x7E) = M2C_FIELD(arg0, u16 *, 0x7E);

    *(volatile int *)0x80000000 = 1;
}
