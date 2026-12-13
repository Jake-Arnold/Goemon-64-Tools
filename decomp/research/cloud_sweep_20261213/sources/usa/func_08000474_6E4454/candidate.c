typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
extern f64 D_080032A0_6E7280;
extern M2C_UNK func_08000524_6E4504;

void func_08000474_6E4454(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        f64 drag = D_080032A0_6E7280;
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x78) * drag);
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x80) * drag);
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
        if (temp_v0 == 0) {
            M2C_FIELD(arg0, f32 *, 0x7C) = 5.0f;
            M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
            ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 0xA, 0);
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000524_6E4504);
        }
    }
}
