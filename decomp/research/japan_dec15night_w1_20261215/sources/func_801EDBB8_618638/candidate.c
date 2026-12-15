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

s32 func_80034E8C_35A8C(void (*)(void));
s32 func_80038838_39438(s32);
s32 func_801D9138_603BB8();
s32 func_801D9B28_6045A8(u8 *, f32);
s32 func_801DB804_606284(u8 *);
s32 func_801DBC28_6066A8(u8 *, s32);
s32 func_801E57A8_610228(u8 *, f32, u8, u8, f32, f32, f32, f32);
s32 func_801EF7A4_61A224();
s32 func_801F49B0_61F430();
s32 func_801F49F8_61F478();
extern u8 *D_80214600_63F080;
extern void func_801EDFF8_618A78(void);

void func_801EDBB8_618638(u8 *arg0, u8 *arg1) {
    u8 *sp34;

    FIELD(arg0, s32 *, 0xE0) = 2;
    if (func_801D9138_603BB8() != 0) {
        func_801F49B0_61F430();
    } else {
        func_801F49F8_61F478();
    }
    sp34 = D_80214600_63F080 + 0x178;
    if (FIELD(arg0, f32 *, 0x74) >= 0.0f) {
        FIELD(arg1, f32 *, 0x28) += ((f64) FIELD(arg1, f32 *, 0x94) / 80.0);
        if ((f64) FIELD(arg1, f32 *, 0x28) >= 6.0) {
            FIELD(arg1, f32 *, 0x28) = 6.0f;
        }
    } else {
        FIELD(arg1, f32 *, 0x28) += ((f64) FIELD(arg1, f32 *, 0x94) / 120.0);
        if (FIELD(arg1, f32 *, 0x28) >= 16.0f) {
            FIELD(arg1, f32 *, 0x28) = 16.0f;
        }
    }
    func_801DB804_606284(arg0);
    func_801EF7A4_61A224();
    func_801DBC28_6066A8(arg0, 0xBE99999A);
    if ((FIELD(arg0, f32 *, 0x74) <= 0.0f) && (func_801D9B28_6045A8(arg0, 0.0f) != 0)) {
        func_80038838_39438(0x117);
        FIELD(arg1, f32 *, 0x28) = 16.0f;
        FIELD(arg0, f32 *, 0x74) = (f32) -(FIELD(arg0, f32 *, 0x74) / (f32)2);
        FIELD(arg0, f32 *, 0x70) = (f32) (FIELD(arg0, f32 *, 0x70) / (f32)2);
        FIELD(arg0, f32 *, 0x78) = (f32) (FIELD(arg0, f32 *, 0x78) / (f32)2);
        FIELD(sp34, s8 *, 0x18) = 0xB;
        func_801E57A8_610228(arg0, 7.0f, 9, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 7.0f, 0xA, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 7.0f, 0xB, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 7.0f, 0xC, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 7.0f, 0xD, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 7.0f, 0xE, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 7.0f, 0xF, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 7.0f, 0x10, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_80034E8C_35A8C(&func_801EDFF8_618A78);
    }
}
