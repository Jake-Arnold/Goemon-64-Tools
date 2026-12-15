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

s32 func_8000DB18_E718(s32);
void func_80034E8C_35A8C(void (*)(void));
s32 func_80037890_38490(s32, s32, s32);
s32 func_8003790C_3850C(s32, s32);
s32 func_801DB654_6060D4(u8 *, u8 *, f32, f32, f32);
u8 *func_801E7094_611B14(u8 *, f32, f32, f32, f32, f32, f32, f32);
extern u8 *D_80214600_63F080;
extern void func_802073AC_631E2C(void);

void func_80207268_631CE8(u8 *arg0, u8 *arg1) {
    s32 randomValue;
    u8 *child;
    u8 *state;

    state = D_80214600_63F080 + 0x140;
    if (--FIELD(arg0, s32 *, 0x80) == 0) {
        FIELD(arg0, s32 *, 0x80) = 4;
        randomValue = func_8000DB18_E718(0x190);
        child = func_801E7094_611B14(arg0, 2.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f, 0.0f);
        if (child != NULL) {
            func_801DB654_6060D4(child, arg0, 0, (f32) randomValue, 250.0f);
        }
    }
    if ((--FIELD(arg0, s32 *, 0x7C) <= 0) && (FIELD(state, u8 *, 0xE) == 0)) {
        FIELD(arg1, s16 *, 0x14) = 0;
        FIELD(arg1, s16 *, 0x16) = 0;
        FIELD(arg1, s16 *, 0x18) = 0;
        FIELD(arg1, f32 *, 8) = 0;
        FIELD(arg1, f32 *, 0xC) = 0;
        FIELD(arg1, f32 *, 0x10) = -1000.0f;
        FIELD(D_80214600_63F080, s8 *, 0x2C4) = 1;
        func_80034E8C_35A8C(&func_802073AC_631E2C);
        func_8003790C_3850C(0, 0x2710);
        func_80037890_38490(0, 1, 0x33333333);
    }
}
