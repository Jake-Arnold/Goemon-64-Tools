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

s32 func_8000DD58_E958(s32);
void func_8003521C_35E1C(void (*)(void));
s32 func_80037C20_38820(s32, s32, s32);
s32 func_80037C9C_3889C(s32, s32);
s32 func_801D5F34_601314(u8 *, u8 *, f32, f32, f32);
u8 *func_801E1958_60CD38(u8 *, f32, f32, f32, f32, f32, f32, f32);
extern u8 *D_8020EED0_63A2B0;
extern void func_80201C7C_62D05C(void);

void func_80201B38_62CF18(u8 *arg0, u8 *arg1) {
    s32 randomValue;
    u8 *child;
    u8 *state;

    state = D_8020EED0_63A2B0 + 0x140;
    if (--FIELD(arg0, s32 *, 0x80) == 0) {
        FIELD(arg0, s32 *, 0x80) = 4;
        randomValue = func_8000DD58_E958(0x191);
        child = func_801E1958_60CD38(arg0, 2.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f, 0.0f);
        if (child != NULL) {
            func_801D5F34_601314(child, arg0, 0, (f32) randomValue, 250.0f);
        }
    }
    if ((--FIELD(arg0, s32 *, 0x7C) <= 0) && (FIELD(state, u8 *, 0xE) == 0)) {
        FIELD(arg1, s16 *, 0x14) = 0;
        FIELD(arg1, s16 *, 0x16) = 0;
        FIELD(arg1, s16 *, 0x18) = 0;
        FIELD(arg1, f32 *, 8) = 0;
        FIELD(arg1, f32 *, 0xC) = 0;
        FIELD(arg1, f32 *, 0x10) = -1000.0f;
        FIELD(D_8020EED0_63A2B0, s8 *, 0x2C4) = 1;
        func_8003521C_35E1C(&func_80201C7C_62D05C);
        func_80037C9C_3889C(0, 0x2710);
        func_80037C20_38820(0, 1, 0x33333333);
    }
}
