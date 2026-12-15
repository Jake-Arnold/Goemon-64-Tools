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
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_80034ED4_35AD4(void);
f32 func_801E07A0_60BB80(u8 *);
extern f64 D_8020DBF8_638FD8;
extern f64 D_8020DC00_638FE0;
extern u8 *D_8020EED0_63A2B0;

void func_801E0660_60BA40(u8 *arg0, u8 *arg1) {
    f32 temp_f0_4;
    u8 *temp_v1;
    u8 *temp_v0_2;
    u8 *temp_a2;

    temp_a2 = D_8020EED0_63A2B0 + 0x140;
    FIELD(arg1, u16 *, 0x16) += 0x10;
    if (FIELD(arg1, u16 *, 0x16) >= 0x400) {
        FIELD(arg1, u16 *, 0x16) -= 0x400;
    }
    temp_v1 = FIELD(arg0, u8 **, 0x94);
    temp_v0_2 = FIELD(arg1, u8 **, 0);
    FIELD(arg1, f32 *, 8) = FIELD(temp_v0_2, f32 *, 8) = FIELD(temp_v1, f32 *, 8);
    FIELD(arg1, f32 *, 0xC) = FIELD(temp_v0_2, f32 *, 0xC) = FIELD(temp_v1, f32 *, 0xC) + FIELD(arg0, f32 *, 0x98);
    FIELD(arg1, f32 *, 0x10) = FIELD(temp_v0_2, f32 *, 0x10) = FIELD(temp_v1, f32 *, 0x10);
    temp_f0_4 = func_801E07A0_60BB80(arg0);
    if ((s32) FIELD(temp_a2, u8 *, 0xE) >= 0xA) {
        f64 primary = D_8020DBF8_638FD8;
        f64 secondary = D_8020DC00_638FE0;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + primary);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + primary);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + primary);
        FIELD(temp_v0_2, f32 *, 0x1C) = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x1C) + secondary);
        FIELD(temp_v0_2, f32 *, 0x20) = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x20) + secondary);
        FIELD(temp_v0_2, f32 *, 0x24) = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x24) + secondary);
        if (temp_f0_4 == 0.0f) {
            func_80034ED4_35AD4();
        }
    }
}
