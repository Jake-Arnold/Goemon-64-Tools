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
s32 func_80014218_14E18();
s32 func_800352EC_35EEC();
extern void func_801DE71C_64D56C();
u8 *func_80035EEC_36AEC();
s32 func_801DBEB0_64AD00();
s32 func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_801EE418_65D268;
extern s32 D_801EE7D8_65D628;
extern u8 func_08000BF8_6B0008[];
extern u8 func_08000DA0_6AE160[];

void func_801DE5D0_64D420(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;

    temp_v0 = func_80035EEC_36AEC(arg0, 2, 1);
    if (temp_v0 == NULL) {
        func_801DBEB0_64AD00(arg0);
        return;
    }
    FIELD(arg1, u8 **, 0x2C) = (u8 *) ((u32) (func_08000BF8_6B0008 + 8) + 0x40000000);
    FIELD(arg1, s32 **, 0x30) = &D_801EE418_65D268;
    FIELD(temp_v0, u8 **, 0x2C) = (u8 *) ((u32) (func_08000DA0_6AE160 + 0x20) + 0x40000000);
    FIELD(arg0, s32 *, 0xA8) = 0x06000000; FIELD(arg0, s32 **, 0xAC) = &D_801EE7D8_65D628;
    FIELD(arg0, s32 *, 0xB0) = 0xFA000000; FIELD(arg0, s32 *, 0xB4) = -0x100;
    FIELD(arg0, s32 *, 0xB8) = 0xFB000000; FIELD(arg0, s32 *, 0xBC) = 0xFFFF0000;
    FIELD(arg0, s32 *, 0xC0) = 0xB8000000; FIELD(arg0, s32 *, 0xC4) = 0;
    FIELD(temp_v0, s32 *, 0x30) = (s32) ((s32) (arg0 + 0xA8) | 0x20000000);
    FIELD(arg0, s8 *, 0xA0) = 0;
    FIELD(arg0, s8 *, 0xA2) = 0;
    FIELD(temp_v0, s16 *, 0x34) = 0x4CA;
    func_80014218_14E18(temp_v0);
    temp_v0 = arg1;
    do {
        FIELD(temp_v0, s16 *, 0x14) = 0;
        FIELD(temp_v0, s16 *, 0x16) = 0x200;
        FIELD(temp_v0, s16 *, 0x18) = 0;
        temp_v0 = FIELD(temp_v0, u8 **, 0);
    } while (temp_v0 != NULL);
    func_801E8378_6571C8(arg0, 0x10, 300.0f, 60.0f, 25.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801DE71C_64D56C);
}
