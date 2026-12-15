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

s32 func_8003521C_35E1C(void (*)(void));
s32 func_80038BC8_397C8(s32);
s32 func_801D3A18_5FEDF8();
s32 func_801D4408_5FF7E8(u8 *, f32);
s32 func_801D60E4_6014C4(u8 *);
s32 func_801D6508_6018E8(u8 *, s32);
s32 func_801E006C_60B44C(u8 *, f32, u8, u8, f32, f32, f32, f32);
s32 func_801EA074_615454();
s32 func_801EF280_61A660();
s32 func_801EF2C8_61A6A8();
extern u8 *D_8020EED0_63A2B0;
extern void func_801E88C8_613CA8(void);

void func_801E8488_613868(u8 *arg0, u8 *arg1) {
    u8 *sp34;

    FIELD(arg0, s32 *, 0xE0) = 2;
    if (func_801D3A18_5FEDF8() != 0) {
        func_801EF280_61A660();
    } else {
        func_801EF2C8_61A6A8();
    }
    sp34 = D_8020EED0_63A2B0 + 0x178;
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
    func_801D60E4_6014C4(arg0);
    func_801EA074_615454();
    func_801D6508_6018E8(arg0, 0xBE99999A);
    if ((FIELD(arg0, f32 *, 0x74) <= 0.0f) && (func_801D4408_5FF7E8(arg0, 0.0f) != 0)) {
        func_80038BC8_397C8(0x117);
        FIELD(arg1, f32 *, 0x28) = 16.0f;
        FIELD(arg0, f32 *, 0x74) = (f32) -(FIELD(arg0, f32 *, 0x74) / (f32)2);
        FIELD(arg0, f32 *, 0x70) = (f32) (FIELD(arg0, f32 *, 0x70) / (f32)2);
        FIELD(arg0, f32 *, 0x78) = (f32) (FIELD(arg0, f32 *, 0x78) / (f32)2);
        FIELD(sp34, s8 *, 0x18) = 0xB;
        func_801E006C_60B44C(arg0, 7.0f, 9, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 7.0f, 0xA, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 7.0f, 0xB, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 7.0f, 0xC, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 7.0f, 0xD, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 7.0f, 0xE, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 7.0f, 0xF, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 7.0f, 0x10, 1, FIELD(arg1, f32 *, 0x1C) * 3.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 10.0f, FIELD(arg1, f32 *, 0x10));
        func_8003521C_35E1C(&func_801E88C8_613CA8);
    }
}
