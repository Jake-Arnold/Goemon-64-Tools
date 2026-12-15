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

void func_8003521C_35E1C(void (*)(void));
void func_80038BC8_397C8(s32);
void func_801D15BC_5FC99C(s32, s32, s32, u16, s32);
extern f32 D_8020E8B8_639C98;
extern void func_801FA574_625954(void);

void func_801FA424_625804(u8 *arg0, s32 arg1) {
    f32 level;
    f32 clamped;

    FIELD(arg0, f32 *, 0x94) = (f32) (FIELD(arg0, f32 *, 0x94) + 5.0f);
    level = FIELD(arg0, f32 *, 0x94);
    if (level >= 255.0f) {
        clamped = 255.0f;
    } else {
        clamped = level;
    }
    func_801D15BC_5FC99C(0xFF, 0xFF, 0xFF, (u16) clamped, 0xA);
    if (FIELD(arg0, f32 *, 0x94) == 240.0f) {
        func_80038BC8_397C8(0x181);
    }
    if (D_8020E8B8_639C98 < FIELD(arg0, f32 *, 0x94)) {
        func_8003521C_35E1C(&func_801FA574_625954);
    }
}
