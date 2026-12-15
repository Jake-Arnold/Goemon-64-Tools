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

f32 func_8000ED00_F900(u8 *, s32);
s32 func_8000EE50_FA50(u8 *, f32, f32, f32, s32);
s32 func_8003521C_35E1C(void (*)(void));
s32 func_80037C20_38820(s32, s32, s32);
s32 func_80037C9C_3889C(s32, s32);
s32 func_801CEE80_5FA260(s32);
s32 func_801D36BC_5FEA9C(u8 *);
s32 func_801D614C_60152C(u8 *);
s32 func_801DF060_60A440(u8 *);
s32 func_801DF200_60A5E0(u8 *);
s32 func_801DF3E8_60A7C8(u8 *);
s32 func_801DF5C4_60A9A4(u8 *);
s32 func_801E03F8_60B7D8(u8 *, f32);
extern f64 D_8020DAE0_638EC0;
extern f64 D_8020DAE8_638EC8;
extern f32 D_8020DAF0_638ED0;
extern u8 *D_8020EED0_63A2B0;
extern void func_801DE354_609734(void);
extern void func_801DE58C_60996C(void);
extern void func_801DE9D0_609DB0(void);

void func_801DDF8C_60936C(u8 *arg0, u8 *arg1) {
    u32 gap1[2];
    s32 sp44;
    u32 gap2[6];
    u8 *sp28;
    s32 temp_a2;

    sp44 = FIELD(D_8020EED0_63A2B0, s32 *, 0xC);
    sp28 = D_8020EED0_63A2B0 + 0x140;
    func_801CEE80_5FA260(-1);
    func_801D614C_60152C(arg0);
    FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_8020DAE0_638EC0);
    if (D_8020DAE8_638EC8 <= (f64) FIELD(arg1, f32 *, 0x20)) {
        FIELD(arg1, f32 *, 0x20) = (f32) D_8020DAF0_638ED0;
    }
    FIELD(arg0, s32 *, 0x94) += 0x20;
    func_8000EE50_FA50(arg1, FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x74), FIELD(arg0, f32 *, 0x78), FIELD(arg0, s32 *, 0x94));
    FIELD(arg0, s32 *, 0x98) = (s32) (FIELD(arg0, s32 *, 0x98) + 0x14);
    func_801DF5C4_60A9A4(arg0);
    if (func_801DF060_60A440(arg0) == 1) {
        FIELD(arg0, s32 *, 0x7C) = 0x96;
        FIELD(arg0, s32 *, 0x80) = 0;
        FIELD(arg0, f32 *, 0x70) = (f32) (FIELD(arg0, f32 *, 0x70) / 10.0f);
        FIELD(arg0, f32 *, 0x74) = (f32) (FIELD(arg0, f32 *, 0x74) / 10.0f);
        FIELD(arg0, f32 *, 0x78) = (f32) (FIELD(arg0, f32 *, 0x78) / 10.0f);
        FIELD(sp28, s8 *, 0xE) = 5;
        FIELD(D_8020EED0_63A2B0, s8 *, 0x2C0) = 2;
        FIELD(D_8020EED0_63A2B0, u8 *, 0x2C2) = 1U;
        FIELD(D_8020EED0_63A2B0, s32 *, 0x1EC) = 0xA;
        FIELD(D_8020EED0_63A2B0, s32 *, 0x1F0) = 0x36;
        FIELD(D_8020EED0_63A2B0, s32 *, 0x1F4) = 0x136;
        FIELD(D_8020EED0_63A2B0, s32 *, 0x1F8) = 0xB8;
        func_801DF200_60A5E0(arg0);
        func_801DF3E8_60A7C8(arg0);
        func_801E03F8_60B7D8(arg0, 0.0f);
        func_80037C9C_3889C(0, 0x96);
        func_80037C20_38820(0, 1, 0xAAAAAAAA);
        func_8003521C_35E1C(&func_801DE354_609734);
        return;
    }
    if (func_801DF060_60A440(arg0) == 2) {
        FIELD(arg0, s32 *, 0x7C) = 0x96;
        FIELD(arg0, s32 *, 0x80) = 0;
        FIELD(sp28, s8 *, 0xE) = 5;
        func_801E03F8_60B7D8(arg0, 0.0f);
        func_80037C9C_3889C(0, 0x96);
        func_80037C20_38820(0, 1, 0xAAAAAAAA);
        func_8003521C_35E1C(&func_801DE9D0_609DB0);
        return;
    }
    if (func_801DF060_60A440(arg0) == 3) {
        temp_a2 = FIELD(arg0, s32 *, 0xAC);
        FIELD(arg0, s8 *, 0x4C) = 0x5B;
        if (temp_a2 > 0) {
            FIELD(arg0, s32 *, 0x7C) = temp_a2;
            func_80037C9C_3889C(0, temp_a2 + 0x32);
            func_80037C20_38820(0, 1, 0xAAAAAAAA);
        } else {
            FIELD(arg0, s32 *, 0x7C) = 0x78;
            func_80037C9C_3889C(0, 0xAA);
            func_80037C20_38820(0, 1, 0xAAAAAAAA);
        }
        func_8003521C_35E1C(&func_801DE58C_60996C);
        return;
    }
    if (func_801DF060_60A440(arg0) == 4) {
        FIELD(arg0, s8 *, 0x4C) = 0x5B;
        FIELD(arg0, s32 *, 0x7C) = 0x96;
        FIELD(arg0, s32 *, 0x80) = 0;
        FIELD(sp28, s8 *, 0xE) = 5;
        func_801E03F8_60B7D8(arg0, 0.0f);
        func_80037C9C_3889C(0, 0x96);
        func_80037C20_38820(0, 1, 0xAAAAAAAA);
        func_8003521C_35E1C(&func_801DE9D0_609DB0);
        return;
    }
    func_801D36BC_5FEA9C(arg0);
    if (func_8000ED00_F900(arg0, sp44) > 2016.0f) {
        temp_a2 = FIELD(arg0, s32 *, 0xAC);
        FIELD(arg0, s8 *, 0x4C) = 0x5B;
        if (temp_a2 > 0) {
            FIELD(arg0, s32 *, 0x7C) = temp_a2;
            func_80037C9C_3889C(0, temp_a2);
            func_80037C20_38820(0, 1, 0x22222222);
        } else {
            FIELD(arg0, s32 *, 0x7C) = 0x32;
            func_80037C9C_3889C(0, 0x32);
            func_80037C20_38820(0, 1, 0x22222222);
        }
        func_8003521C_35E1C(&func_801DE58C_60996C);
    }
}
