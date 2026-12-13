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
#define NULL ((s8 *)0)

extern char func_8003521C_35E1C;
#define func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_8021664C_5D1B1C;
#define func_8021664C_5D1B1C ((M2C_UNK (*)(s8 *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021664C_5D1B1C)
extern f64 D_080049A8_6D3A88;
extern M2C_UNK func_08002FEC_6D20CC;

void func_08002F58_6D2038(s8 *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    f64 drag = D_080049A8_6D3A88;

    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x78) * drag);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x80) * drag);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
        func_8021664C_5D1B1C(arg0, 0, 0x3F800000, 1);
        func_8003521C_35E1C(&func_08002FEC_6D20CC);
    }
}
