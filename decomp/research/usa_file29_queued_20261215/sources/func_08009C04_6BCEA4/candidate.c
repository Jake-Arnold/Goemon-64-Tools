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
extern f32 D_0800C430_6BF6D0;
extern f32 D_0800C434_6BF6D4;
extern f32 D_0800C438_6BF6D8;
extern f32 D_0800C43C_6BF6DC;
extern f32 D_0800C440_6BF6E0;
extern f32 D_0800C444_6BF6E4;
extern f32 D_0800C448_6BF6E8;
extern f32 D_0800C44C_6BF6EC;
extern s32 func_080005F4_6B3894();
extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)())func_800141C4_14DC4)
extern s32 func_8021DDE8_5D92B8();
#define call_func_8021DDE8_5D92B8 ((u8 * (*)(u8 *, u8 *, s32, f32, f32, f32, s32))(u32)func_8021DDE8_5D92B8)

void func_08009C04_6BCEA4(u8 *arg0) {
    u8 *temp_v0;

    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, NULL, 0, D_0800C430_6BF6D0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 1;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, D_0800C434_6BF6D4, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 2;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, D_0800C438_6BF6D8, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 4;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, D_0800C43C_6BF6DC, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 8;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, D_0800C440_6BF6E0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x4001;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, D_0800C444_6BF6E4, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x4002;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, D_0800C448_6BF6E8, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x4004;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, D_0800C44C_6BF6EC, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x4008;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, 0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x101;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, 0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x102;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, 0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x104;
    }
    temp_v0 = call_func_8021DDE8_5D92B8(arg0, (u8*)func_080005F4_6B3894, 0, 0, 0, 0, 0);
    if (temp_v0 != NULL) {
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xD0) = arg0;
        FIELD(temp_v0, s32 *, 0xE8) = 0x108;
    }
}
