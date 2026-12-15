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
#define NULL 0
#define FIELD(p,t,o) (*(t)((p) + (o)))
extern f32 sqrtf(f32);

extern u8 D_80161DC8_1629C8[];
extern u8 D_80161DF8_1629F8[];
extern u8 D_80161E88_162A88[];

s32 func_801E26A4_59E674(u8 *arg0) {
    u8 *var_v0;

    switch (FIELD(D_80161DC8_1629C8, s32 *, 0x2C)) {
    default:
        break;
    case 0:
        return 0;
    case 1:
        var_v0 = (FIELD(arg0, u8 *, 0x60) * 4) + D_80161DF8_1629F8;
        if (FIELD(var_v0, s32 *, 0xB4) != 0) {
            FIELD(D_80161DC8_1629C8, s32 *, 0x2C) = 2;
            return 3;
        }
        if (FIELD(var_v0, s32 *, 0xC4) != 0) {
            FIELD(D_80161DC8_1629C8, s32 *, 0x2C) = 3;
            return 3;
        }
        break;
    case 2:
        if (*(s32 *)(D_80161E88_162A88 + 0x34 + (FIELD(arg0, u8 *, 0x60) * 4)) != 0) {
            FIELD(D_80161DC8_1629C8, s32 *, 0x2C) = 3;
            return 3;
        }
        FIELD(D_80161DC8_1629C8, s32 *, 0x2C) = 1;
        return 3;
    case 3:
        FIELD(D_80161DC8_1629C8, s32 *, 0x2C) = 1;
        return 3;
    }
}
