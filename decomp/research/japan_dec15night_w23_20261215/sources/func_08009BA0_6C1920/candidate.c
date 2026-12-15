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
extern f32 D_0800C3C0_6C4140;
extern f32 D_0800C3C4_6C4144;
extern f32 D_0800C3C8_6C4148;
extern f32 D_0800C3CC_6C414C;
extern f32 D_0800C3D0_6C4150;
extern f32 D_0800C3D4_6C4154;
extern f32 D_0800C3D8_6C4158;
extern f32 D_0800C3DC_6C415C;
extern s32 func_08000590_6B8310();
extern u8 func_80013D54_14954[];
#define call_func_800141C4_14DC4 ((s32 (*)())func_80013D54_14954)
extern s32 func_80222B58_5DE0E8();
#define call_func_8021DDE8_5D92B8 ((u8 * (*)(u8 *, u8 *, s32, f32, f32, f32, s32))(u32)func_80222B58_5DE0E8)

void func_08009BA0_6C1920(u8 *arg0) {
    u8 *temp_v0;

    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, NULL, 0, D_0800C3C0_6C4140, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 1;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, D_0800C3C4_6C4144, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 2;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, D_0800C3C8_6C4148, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 4;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, D_0800C3CC_6C414C, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 8;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, D_0800C3D0_6C4150, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x4001;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, D_0800C3D4_6C4154, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x4002;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, D_0800C3D8_6C4158, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x4004;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, D_0800C3DC_6C415C, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x4008;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, 0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x101;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, 0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x102;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, 0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x104;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_08000590_6B8310, 0, 0, 0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x108;
    }
}
