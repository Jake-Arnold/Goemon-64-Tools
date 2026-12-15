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
s32 func_80019280_19E80();
extern u8 *D_8016DC88_16E888;
extern s32 D_8016DCD8_16E8D8;

#define ACTIVE_LIGHT ((u8 *)((s32)D_8016DC88_16E888+D_8016DCD8_16E8D8*16))

void func_80018158_18D58(u8 *arg0) {

    FIELD(ACTIVE_LIGHT, u8 *, 8) = (u8) FIELD(arg0, u8 *, 2);
    FIELD(ACTIVE_LIGHT, u8 *, 9) = (u8) FIELD(arg0, u8 *, 4);
    FIELD(ACTIVE_LIGHT, u8 *, 0xA) = (u8) FIELD(arg0, u8 *, 5);
    FIELD(ACTIVE_LIGHT, s8 *, 0xB) = 0;
    FIELD(ACTIVE_LIGHT, u8 *, 0xC) = (u8) FIELD(ACTIVE_LIGHT, u8 *, 8);
    FIELD(ACTIVE_LIGHT, u8 *, 0xD) = (u8) FIELD(ACTIVE_LIGHT, u8 *, 9);
    FIELD(ACTIVE_LIGHT, u8 *, 0xE) = (u8) FIELD(ACTIVE_LIGHT, u8 *, 0xA);
    FIELD(ACTIVE_LIGHT, s8 *, 0xF) = 0;
    FIELD(ACTIVE_LIGHT, s8 *, 0x10) = (s8) FIELD(arg0, s8 *, 0);
    FIELD(ACTIVE_LIGHT, s8 *, 0x11) = (s8) FIELD(arg0, s8 *, 1);
    FIELD(ACTIVE_LIGHT, s8 *, 0x12) = (s8) FIELD(arg0, s8 *, 2);
    FIELD(ACTIVE_LIGHT, s8 *, 0x13) = 0;
    D_8016DCD8_16E8D8 += 1;
    func_80019280_19E80(0);
}
