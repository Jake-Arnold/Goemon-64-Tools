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
extern f32 D_0800C3F0_6BF690;
extern s32 func_0800000C_6B32AC();
extern s32 func_080064F0_6B9790();
extern s32 func_0800666C_6B990C();
extern s32 func_080066B0_6B9950();
extern s32 func_080068B8_6B9B58();
extern s32 func_08006AC0_6B9D60();
extern s32 func_08006CC8_6B9F68();
extern s32 func_08006ED0_6BA170();
extern s32 func_080070D8_6BA378();
extern s32 func_800141C4_14DC4();
#define call_func_800141C4_14DC4 ((s32 (*)())(u32)func_800141C4_14DC4)
extern s32 func_80024088_24C88();
#define call_func_80024088_24C88 ((void (*)())(u32)func_80024088_24C88)
extern s32 func_800240DC_24CDC();
#define call_func_800240DC_24CDC ((s32 (*)())(u32)func_800240DC_24CDC)
extern s32 func_8003521C_35E1C();
#define call_func_8003521C_35E1C ((void (*)())(u32)func_8003521C_35E1C)
extern s32 func_80035244_35E44();
#define call_func_80035244_35E44 ((void (*)())(u32)func_80035244_35E44)
extern s32 func_8021664C_5D1B1C();
#define call_func_8021664C_5D1B1C ((void (*)())(u32)func_8021664C_5D1B1C)
extern s32 func_802171A8_5D2678();
#define call_func_802171A8_5D2678 ((u8 * (*)())(u32)func_802171A8_5D2678)
extern s32 func_80218D7C_5D424C();
#define call_func_80218D7C_5D424C ((void (*)())(u32)func_80218D7C_5D424C)
extern s32 func_8021DF60_5D9430();
#define call_func_8021DF60_5D9430 ((s32 (*)())(u32)func_8021DF60_5D9430)

void func_08005EDC_6B917C(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *temp_v1;
    f32 temp_f20;

    if (call_func_800240DC_24CDC(0xa4) != 0) {
        call_func_800240DC_24CDC(0xa4);
        FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) | 2);
        return;
    }
    call_func_80024088_24C88(0x12F);
    call_func_80024088_24C88(0x130);
    call_func_80024088_24C88(0x133);
    call_func_80024088_24C88(0x128);
    call_func_80024088_24C88(0x129);
    call_func_80024088_24C88(0x12A);
    call_func_80024088_24C88(0x12B);
    FIELD(arg0, s32 *, 0xE8) = (s32) (FIELD(arg0, s32 *, 0xE8) | 0x04000000);
    FIELD(arg0, s8 *, 0x8D) = 0x1E;
    FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 0x8000);
    call_func_80218D7C_5D424C(arg0, 0xA, 0x50, 0); temp_f20 = D_0800C3F0_6BF690;
    FIELD(arg0, s16 *, 0x42) = 0x3C;
    FIELD(arg1, f32 *, 0x1C) = temp_f20;
    FIELD(arg1, f32 *, 0x20) = temp_f20;
    FIELD(arg1, f32 *, 0x24) = temp_f20;
    call_func_80035244_35E44(arg0, func_0800000C_6B32AC);
    temp_v0 = call_func_802171A8_5D2678(arg0, func_0800666C_6B990C, 3);
    if (temp_v0 != NULL) {
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v0, s32 *, 0x60) = 0x80000000;
        FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xDC) = arg0;
    }
    temp_v0 = call_func_802171A8_5D2678(arg0, func_080066B0_6B9950, 0);
    if (temp_v0 != NULL) {
        call_func_8021664C_5D1B1C(temp_v0, 0, 0x3D4CCCCD, 0);
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v1, s32 *, 0x30) = call_func_8021DF60_5D9430(temp_v0, 0, 0, 0, 0);
        FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        FIELD(temp_v1, s8 *, 5) = 2;
        FIELD(temp_v0, s32 *, 0x60) = 0x20;
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xDC) = arg0;
    }
    temp_v0 = call_func_802171A8_5D2678(arg0, func_080068B8_6B9B58, 0);
    if (temp_v0 != NULL) {
        call_func_8021664C_5D1B1C(temp_v0, 1, 0x3D4CCCCD, 0);
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v1, s32 *, 0x30) = call_func_8021DF60_5D9430(temp_v0, 0, 0, 0, 0);
        FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        FIELD(temp_v1, s8 *, 5) = 2;
        FIELD(temp_v0, s32 *, 0x60) = 0x20;
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xDC) = arg0;
    }
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08006AC0_6B9D60, 0);
    if (temp_v0 != NULL) {
        call_func_8021664C_5D1B1C(temp_v0, 2, 0x3D4CCCCD, 0);
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v1, s32 *, 0x30) = call_func_8021DF60_5D9430(temp_v0, 0, 0, 0, 0);
        FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        FIELD(temp_v1, s8 *, 5) = 2;
        FIELD(temp_v0, s32 *, 0x60) = 0x20;
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xDC) = arg0;
    }
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08006CC8_6B9F68, 0);
    if (temp_v0 != NULL) {
        call_func_8021664C_5D1B1C(temp_v0, 3, 0x3D4CCCCD, 0);
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v1, s32 *, 0x30) = call_func_8021DF60_5D9430(temp_v0, 0, 0, 0, 0);
        FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        FIELD(temp_v1, s8 *, 5) = 2;
        FIELD(temp_v0, s32 *, 0x60) = 0x20;
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xDC) = arg0;
    }
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08006ED0_6BA170, 0);
    if (temp_v0 != NULL) {
        call_func_8021664C_5D1B1C(temp_v0, 4, 0x3D4CCCCD, 0);
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v1, s32 *, 0x30) = call_func_8021DF60_5D9430(temp_v0, 0, 0, 0, 0);
        FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        FIELD(temp_v1, s8 *, 5) = 2;
        FIELD(temp_v0, s32 *, 0x60) = 0x20;
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xDC) = arg0;
    }
    temp_v0 = call_func_802171A8_5D2678(arg0, func_080070D8_6BA378, 0);
    if (temp_v0 != NULL) {
        call_func_8021664C_5D1B1C(temp_v0, 5, 0x3D4CCCCD, 0);
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v1, s32 *, 0x30) = call_func_8021DF60_5D9430(temp_v0, 0, 0, 0, 0);
        FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        FIELD(temp_v1, s8 *, 5) = 2;
        FIELD(temp_v0, s32 *, 0x60) = 0x20;
        FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
        FIELD(temp_v0, u8 **, 0xDC) = arg0;
    }
    call_func_8003521C_35E1C(func_080064F0_6B9790);
}
