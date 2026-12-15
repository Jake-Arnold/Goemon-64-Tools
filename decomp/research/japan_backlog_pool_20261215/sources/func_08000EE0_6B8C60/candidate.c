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
extern f64 D_0800C268_6C3FE8;
extern f64 D_0800C270_6C3FF0;
extern f64 D_0800C278_6C3FF8;
extern f64 D_0800C280_6C4000;
extern f64 D_0800C288_6C4008;
extern f64 D_0800C290_6C4010;
extern u8 func_080010A8_6B8E28[];
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)())func_80034E8C_35A8C)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021A26C_5D573C ((s32 (*)())func_8021EFDC_5DA56C)

void func_08000EE0_6B8C60(u8 *arg0, u8 *arg1) {
    s32 scratch;
    s32 intensity;

    FIELD(arg0, u8 *, 0xED)--;
    FIELD(arg1, f32 *, 0xC) -= 2.0;
    intensity = FIELD(arg0, u8 *, 0xED);
    if (intensity < 10) {
        FIELD(arg0, u8 *, 0xED) = 10;
        intensity = FIELD(arg0, u8 *, 0xED);
    }
    call_func_8021A26C_5D573C(arg0, intensity, 0, 0, 0);
    if (FIELD(arg0, s32 *, 0xE8) & 0x10) {
        f64 delta = D_0800C268_6C3FE8;
        f64 dy = D_0800C270_6C3FF0;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + dy);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    }
    {
        f64 d3 = D_0800C278_6C3FF8;
    if (FIELD(arg0, s32 *, 0xE8) & 0x20) {
        f64 delta = D_0800C280_6C4000;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_0800C288_6C4008);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
    }
    if (FIELD(arg0, s32 *, 0xE8) & 0x40) {
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + d3);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_0800C290_6C4010);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + d3);
    }
    }
    {
        s32 old = FIELD(arg0, u16 *, 0x8A); FIELD(arg0, u16 *, 0x8A) = old - 1; if (old == 0) {
        call_func_8003521C_35E1C(func_080010A8_6B8E28);
        }
    }
}
