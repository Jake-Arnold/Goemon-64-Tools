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
s32 func_801F701C_6223FC();
s32 func_801F705C_62243C();
s32 func_801F7074_622454(u8 *);
s32 func_801F76D0_622AB0();
extern void func_801F5190_620570(void);

void func_801F4CF4_6200D4(u8 *arg0, u8 *arg1) {
    func_801F76D0_622AB0();
    func_801F7074_622454(arg0);
    FIELD(arg0, s32 *, 0xE0) = 2;
    if (func_801D3A18_5FEDF8() != 0) {
        func_801F701C_6223FC();
    } else {
        func_801F705C_62243C();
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
    func_801D60E4_6014C4(arg0);
    func_801D6508_6018E8(arg0, 0xBE2E147B);
    if ((FIELD(arg0, f32 *, 0x74) <= 0.0f) && (func_801D4408_5FF7E8(arg0, FIELD(arg1, f32 *, 0x1C) * 202.0f) != 0)) {
        func_80038BC8_397C8(0x117);
        FIELD(arg1, f32 *, 0x28) = 6.0f;
        FIELD(arg0, f32 *, 0x74) = (f32) -((f64) FIELD(arg0, f32 *, 0x74) / 1.5);
        FIELD(arg0, f32 *, 0x70) = (f32) (FIELD(arg0, f32 *, 0x70) / 3.0f);
        FIELD(arg0, f32 *, 0x78) = (f32) (FIELD(arg0, f32 *, 0x78) / 3.0f);
        func_801E006C_60B44C(arg0, 4.0f, 0x1D, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 4.0f, 0x1E, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 4.0f, 0x1F, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 4.0f, 0x20, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 4.0f, 0x21, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 4.0f, 0x22, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 4.0f, 0x23, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 4.0f, 0x24, 9, FIELD(arg1, f32 *, 0x1C) * 6.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_801E006C_60B44C(arg0, 3.0f, 0, 9, FIELD(arg1, f32 *, 0x1C) * 7.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) + 60.0f, FIELD(arg1, f32 *, 0x10));
        func_8003521C_35E1C(&func_801F5190_620570);
    }
}
