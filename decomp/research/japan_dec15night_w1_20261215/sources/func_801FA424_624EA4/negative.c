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
s32 func_801FC74C_6271CC();
s32 func_801FC78C_62720C();
s32 func_801FC7A4_627224(u8 *);
s32 func_801FCE00_627880();
extern void func_801FA8C0_625340(void);

void func_801FA424_624EA4(u8 *arg0, u8 *arg1) {
    func_801FCE00_627880();
    func_801FC7A4_627224(arg0);
    FIELD(arg0, s32 *, 0xE0) = 2;
    if (func_801D9138_603BB8() != 0) {
        func_801FC74C_6271CC();
    } else {
        func_801FC78C_62720C();
    }
    if (FIELD(arg0, f32 *, 0x74) >= 0.0f) {
        FIELD(arg1, f32 *, 0x28) += ((f64) FIELD(arg1, f32 *, 0x94) / 80.0);
        if ((f64) FIELD(arg1, f32 *, 0x28) >= 4.0) {
            FIELD(arg1, f32 *, 0x28) = 4.0f;
        }
    } else {
        FIELD(arg1, f32 *, 0x28) += ((f64) FIELD(arg1, f32 *, 0x94) / 120.0);
        if ((f64) FIELD(arg1, f32 *, 0x28) >= 6.0) {
            FIELD(arg1, f32 *, 0x28) = 6.0f;
        }
    }
    func_801DB804_606284(arg0);
    func_801DBC28_6066A8(arg0, 0xBE2E147B);
    if ((FIELD(arg0, f32 *, 0x74) <= 0.0f) && (func_801D9B28_6045A8(arg0, FIELD(arg1, f32 *, 0x1C) * 200.0f) != 0)) {
        func_80038838_39438(0x117);
        FIELD(arg1, f32 *, 0x28) = 6.0f;
        FIELD(arg0, f32 *, 0x74) = (f32) -((f64) FIELD(arg0, f32 *, 0x74) / 1.5);
        FIELD(arg0, f32 *, 0x70) = (f32) (FIELD(arg0, f32 *, 0x70) / 3.0f);
        FIELD(arg0, f32 *, 0x78) = (f32) (FIELD(arg0, f32 *, 0x78) / 3.0f);
        func_801E57A8_610228(arg0, 4.0f, 0x1D, 10, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 4.0f, 0x1E, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 4.0f, 0x1F, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 4.0f, 0x20, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 4.0f, 0x21, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 4.0f, 0x22, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 4.0f, 0x23, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 4.0f, 0x24, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E57A8_610228(arg0, 3.0f, 0, 9, FIELD(arg1, f32 *, 0x1C) * 7.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_80034E8C_35A8C(&func_801FA8C0_625340);
    }
}
