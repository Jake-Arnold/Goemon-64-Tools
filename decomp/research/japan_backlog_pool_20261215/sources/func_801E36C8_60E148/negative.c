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

f32 func_8000EAC0_F6C0(u8 *, s32);
s32 func_8000EC10_F810(u8 *, f32, f32, f32, s32);
s32 func_80034E8C_35A8C(void (*)(void));
s32 func_80037890_38490(s32, s32, s32);
s32 func_8003790C_3850C(s32, s32);
s32 func_801D45B0_5FF030(s32);
s32 func_801D8DDC_60385C(u8 *);
s32 func_801DB86C_6062EC(u8 *);
s32 func_801E479C_60F21C(u8 *);
s32 func_801E493C_60F3BC(u8 *);
s32 func_801E4B24_60F5A4(u8 *);
s32 func_801E4D00_60F780(u8 *);
s32 func_801E5B34_6105B4(u8 *, f32);
extern f64 D_80213210_63DC90;
extern f64 D_80213218_63DC98;
extern f32 D_80213220_63DCA0;
extern u8 *D_80214600_63F080;
extern void func_801E3A90_60E510(void);
extern void func_801E3CC8_60E748(void);
extern void func_801E410C_60EB8C(void);

void func_801E36C8_60E148(u8 *arg0, u8 *arg1) {
    u32 gap1[2];
    s32 sp44;
    u32 gap2[6];
    u8 *sp28;
    s32 temp_a2;

    sp44 = FIELD(D_80214600_63F080, s32 *, 0xC);
    sp28 = D_80214600_63F080 + 0x140;
    func_801D45B0_5FF030(-1);
    func_801DB86C_6062EC(arg0);
    FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + D_80213210_63DC90);
    if (D_80213218_63DC98 <= (f64) FIELD(arg1, f32 *, 0x20)) {
        FIELD(arg1, f32 *, 0x20) = (f32) D_80213220_63DCA0;
    }
    FIELD(arg0, s32 *, 0x94) += 0x20;
    func_8000EC10_F810(arg1, FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x74), FIELD(arg0, f32 *, 0x78), FIELD(arg0, s32 *, 0x94));
    FIELD(arg0, s32 *, 0x98) = (s32) (FIELD(arg0, s32 *, 0x98) + 0x14);
    func_801E4D00_60F780(arg0);
    if (func_801E479C_60F21C(arg0) == 1) {
        FIELD(arg0, s32 *, 0x7C) = 0x96;
        FIELD(arg0, s32 *, 0x80) = 0;
        FIELD(arg0, f32 *, 0x70) = (f32) (FIELD(arg0, f32 *, 0x70) / 10.0f);
        FIELD(arg0, f32 *, 0x74) = (f32) (FIELD(arg0, f32 *, 0x74) / 10.0f);
        FIELD(arg0, f32 *, 0x78) = (f32) (FIELD(arg0, f32 *, 0x78) / 10.0f);
        FIELD(sp28, s8 *, 0xE) = 5;
        FIELD(D_80214600_63F080, s8 *, 0x2C0) = 2;
        FIELD(D_80214600_63F080, u8 *, 0x2C2) = 1U;
        FIELD(D_80214600_63F080, s32 *, 0x1EC) = 0xA;
        FIELD(D_80214600_63F080, s32 *, 0x1F0) = 0x36;
        FIELD(D_80214600_63F080, s32 *, 0x1F4) = 0x136;
        FIELD(D_80214600_63F080, s32 *, 0x1F8) = 0xB8;
        func_801E493C_60F3BC(arg0);
        func_801E4B24_60F5A4(arg0);
        func_801E5B34_6105B4(arg0, 0.0f);
        func_8003790C_3850C(0, 0x96);
        func_80037890_38490(0, 1, 0xAAAAAAAA);
        func_80034E8C_35A8C(&func_801E3A90_60E510);
        return;
    }
    if (func_801E479C_60F21C(arg0) == 2) {
        FIELD(arg0, s32 *, 0x7C) = 0x96;
        FIELD(arg0, s32 *, 0x80) = 0;
        FIELD(sp28, s8 *, 0xE) = 5;
        func_801E5B34_6105B4(arg0, 0.0f);
        func_8003790C_3850C(0, 0x96);
        func_80037890_38490(0, 1, 0xAAAAAAAA);
        func_80034E8C_35A8C(&func_801E410C_60EB8C);
        return;
    }
    if (func_801E479C_60F21C(arg0) == 3) {
        temp_a2 = FIELD(arg0, s32 *, 0xAC);
        FIELD(arg0, s8 *, 0x4C) = 0x5B;
        if (temp_a2 > 0) {
            FIELD(arg0, s32 *, 0x7C) = temp_a2;
            func_8003790C_3850C(0, temp_a2 + 0x32);
            func_80037890_38490(0, 1, 0xAAAAAAAA);
        } else {
            FIELD(arg0, s32 *, 0x7C) = 0x78;
            func_8003790C_3850C(0, 0xAA);
            func_80037890_38490(0, 1, 0xAAAAAAAA);
        }
        func_80034E8C_35A8C(&func_801E3CC8_60E748);
        return;
    }
    if (func_801E479C_60F21C(arg0) == 4) {
        FIELD(arg0, s8 *, 0x4C) = 0x5B;
        FIELD(arg0, s32 *, 0x7C) = 0x96;
        FIELD(arg0, s32 *, 0x80) = 0;
        FIELD(sp28, s8 *, 0xE) = 5;
        func_801E5B34_6105B4(arg0, 0.0f);
        func_8003790C_3850C(0, 0x96);
        func_80037890_38490(0, 1, 0xAAAAAAAA);
        func_80034E8C_35A8C(&func_801E410C_60EB8C);
        return;
    }
    func_801D8DDC_60385C(arg0);
    if (func_8000EAC0_F6C0(arg0, sp44) > 2016.0f) {
        temp_a2 = FIELD(arg0, s32 *, 0xAC);
        FIELD(arg0, s8 *, 0x4C) = 0x5B;
        if (temp_a2 > 0) {
            FIELD(arg0, s32 *, 0x7C) = temp_a2;
            func_8003790C_3850C(0, temp_a2);
            func_80037890_38490(0, 1, 0x22222222);
        } else {
            FIELD(arg0, s32 *, 0x7C) = 0x32;
            func_8003790C_3850C(0, 0x32);
            func_80037890_38490(0, 1, 0x22222222);
        }
        func_80034E8C_35A8C(&func_801E3CC8_60E748);
    }
}
