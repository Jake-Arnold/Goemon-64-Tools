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
extern f32 D_0800C380_6C4100;
extern s32 func_0800000C_6B7D8C();
extern s32 func_0800648C_6BE20C();
extern s32 func_08006608_6BE388();
extern s32 func_0800664C_6BE3CC();
extern s32 func_08006854_6BE5D4();
extern s32 func_08006A5C_6BE7DC();
extern s32 func_08006C64_6BE9E4();
extern s32 func_08006E6C_6BEBEC();
extern s32 func_08007074_6BEDF4();
extern s32 func_80013D54_14954();
#define call_func_800141C4_14DC4 ((s32 (*)())(u32)func_80013D54_14954)
extern s32 func_80023D48_24948();
#define call_func_80024088_24C88 ((void (*)())(u32)func_80023D48_24948)
extern s32 func_80023D9C_2499C();
#define call_func_800240DC_24CDC ((s32 (*)())(u32)func_80023D9C_2499C)
extern s32 func_80034E8C_35A8C();
#define call_func_8003521C_35E1C ((void (*)())(u32)func_80034E8C_35A8C)
extern s32 func_80034EB4_35AB4();
#define call_func_80035244_35E44 ((void (*)())(u32)func_80034EB4_35AB4)
extern s32 func_8021B3BC_5D694C();
#define call_func_8021664C_5D1B1C ((void (*)())(u32)func_8021B3BC_5D694C)
extern s32 func_8021BF18_5D74A8();
#define call_func_802171A8_5D2678 ((u8 * (*)())(u32)func_8021BF18_5D74A8)
extern s32 func_8021DAEC_5D907C();
#define call_func_80218D7C_5D424C ((void (*)())(u32)func_8021DAEC_5D907C)
extern s32 func_80222CD0_5DE260();
#define call_func_8021DF60_5D9430 ((s32 (*)())(u32)func_80222CD0_5DE260)

void func_08005E78_6BDBF8(u8 *arg0, u8 *arg1) {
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
    call_func_80218D7C_5D424C(arg0, 0xB, 0x50, 0); temp_f20 = D_0800C380_6C4100;
    FIELD(arg0, s16 *, 0x42) = 0x3C;
    FIELD(arg1, f32 *, 0x1C) = temp_f20;
    FIELD(arg1, f32 *, 0x20) = temp_f20;
    FIELD(arg1, f32 *, 0x24) = temp_f20;
    call_func_80035244_35E44(arg0, func_0800000C_6B7D8C);
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08006608_6BE388, 3);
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
    temp_v0 = call_func_802171A8_5D2678(arg0, func_0800664C_6BE3CC, 0);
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
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08006854_6BE5D4, 0);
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
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08006A5C_6BE7DC, 0);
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
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08006C64_6BE9E4, 0);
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
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08006E6C_6BEBEC, 0);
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
    temp_v0 = call_func_802171A8_5D2678(arg0, func_08007074_6BEDF4, 0);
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
    call_func_8003521C_35E1C(func_0800648C_6BE20C);
}
