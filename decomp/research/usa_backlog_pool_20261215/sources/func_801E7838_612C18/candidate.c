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

s32 func_8000E630_F230(f32, u16, u8 *, u8 *);
s32 func_8003521C_35E1C(void (*)(void));
s32 func_801D614C_60152C(u8 *);
s32 func_801E7AA8_612E88(u8 *, f32, f32, f32);
s32 func_801EA730_615B10(u8 *);
extern void func_801E752C_61290C(void);

void func_801E7838_612C18(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 step;

    FIELD(arg0, s32 *, 0x9C) += FIELD(arg0, s32 *, 0xA0);
    if (FIELD(arg0, s32 *, 0x9C) < -0xFF) {
        FIELD(arg0, s32 *, 0x9C) = -0x100;
    }
    if (FIELD(arg0, s32 *, 0x9C) >= 0x300) {
        FIELD(arg0, s32 *, 0x9C) = 0x300;
    }
    func_8000E630_F230(15.0f, FIELD(arg0, s32 *, 0x9C), arg0 + 0x70, arg0 + 0x78);
    func_801D614C_60152C(arg0);
    temp_f0 = FIELD(arg1, f32 *, 0x10);
    step = temp_f0 - FIELD(arg0, f32 *, 0xA4);
    func_801E7AA8_612E88(arg0, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC) - 10.0f, temp_f0 + step);
    if (FIELD(arg0, s32 *, 0xA0) < 0) {
        if (FIELD(arg0, s32 *, 0x9C) == -0x100) {
            FIELD(arg0, s32 *, 0x9C) = 0;
            FIELD(arg0, f32 *, 0x70) = 0.0f;
            FIELD(arg0, f32 *, 0x74) = 0.0f;
            FIELD(arg0, f32 *, 0x78) = -4.0f;
            func_8003521C_35E1C(&func_801E752C_61290C);
        }
    } else if (FIELD(arg0, s32 *, 0x9C) == 0x300) {
        FIELD(arg0, s32 *, 0x9C) = 0;
        FIELD(arg0, f32 *, 0x70) = 0.0f;
        FIELD(arg0, f32 *, 0x74) = 0.0f;
        FIELD(arg0, f32 *, 0x78) = -4.0f;
        func_8003521C_35E1C(&func_801E752C_61290C);
    }
    FIELD(arg0, s32 *, 0x7C)++;
    if (FIELD(arg0, s32 *, 0x7C) == 2) {
        func_801EA730_615B10(arg0);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0x12) {
        func_801EA730_615B10(arg0);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0x22) {
        func_801EA730_615B10(arg0);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0x32) {
        func_801EA730_615B10(arg0);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0x42) {
        func_801EA730_615B10(arg0);
    }
}
