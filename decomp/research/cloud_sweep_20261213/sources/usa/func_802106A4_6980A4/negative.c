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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

f32 func_8001B5AC_1C1AC(u8 *);               /* extern */
extern f64 D_80215100_69CB00;

void func_802106A4_6980A4(u8 *arg0, u8 *arg1) {
    f32 temp_f2;
    u8 *temp_v0;


    temp_v0 = arg0 + 0x5C;
    if ((f64) M2C_FIELD(arg1, f32 *, 0x70) < D_80215100_69CB00) {
        temp_f2 = func_8001B5AC_1C1AC(arg1) - 1.0f;
        M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) + M2C_FIELD(arg1, f32 *, 0x28));
        if (temp_f2 < M2C_FIELD(arg1, f32 *, 0x28)) {
            if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
                M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
            } else {
                M2C_FIELD(arg1, f32 *, 0x28) = temp_f2;
            }
        }
    }
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x10);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x1C);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0x18);
}
