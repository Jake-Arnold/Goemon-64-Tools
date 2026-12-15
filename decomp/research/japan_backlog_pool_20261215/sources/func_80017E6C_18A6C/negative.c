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
f32 func_80003DD0_49D0();
s16 func_8001A64C_1B24C(u16);
u16 func_8001A7B8_1B3B8(u16);
extern u8 *D_8016DC88_16E888;
extern s32 D_8016DCD8_16E8D8;

#define ACTIVE_LIGHT ((u8 *)((s32)D_8016DC88_16E888+D_8016DCD8_16E8D8*16))

void func_80017E6C_18A6C(u8 *arg0) {

    FIELD(ACTIVE_LIGHT, s8 *, 8) = func_8001A64C_1B24C(FIELD(arg0, u16 *, 4));
    FIELD(ACTIVE_LIGHT, s8 *, 9) = func_8001A64C_1B24C(FIELD(arg0, u16 *, 8));
    FIELD(ACTIVE_LIGHT, s8 *, 0xA) = func_8001A64C_1B24C(FIELD(arg0, u16 *, 0xA));
    FIELD(ACTIVE_LIGHT, s8 *, 0xB) = 0;
    FIELD(ACTIVE_LIGHT, u8 *, 0xC) = (u8) FIELD(ACTIVE_LIGHT, u8 *, 8);
    FIELD(ACTIVE_LIGHT, u8 *, 0xD) = (u8) FIELD(ACTIVE_LIGHT, u8 *, 9);
    FIELD(ACTIVE_LIGHT, u8 *, 0xE) = (u8) FIELD(ACTIVE_LIGHT, u8 *, 0xA);
    FIELD(ACTIVE_LIGHT, s8 *, 0xF) = 0;
    FIELD(ACTIVE_LIGHT, s8 *, 0x10) = (s8) (s32) (func_80003DD0_49D0(func_8001A7B8_1B3B8(FIELD(arg0, u16 *, 0)) & 0xFFFF) * 127.0f);
    FIELD(ACTIVE_LIGHT, s8 *, 0x11) = (s8) (s32) (func_80003DD0_49D0(func_8001A7B8_1B3B8(FIELD(arg0, u16 *, 2)) & 0xFFFF) * 127.0f);
    FIELD(ACTIVE_LIGHT, s8 *, 0x12) = (s8) (s32) (func_80003DD0_49D0(func_8001A7B8_1B3B8(FIELD(arg0, u16 *, 4)) & 0xFFFF) * 127.0f);
    FIELD(ACTIVE_LIGHT, s8 *, 0x13) = 0;
    D_8016DCD8_16E8D8 += 1;
}
