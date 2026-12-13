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

s32 func_80029A88_2A688(f32, f32, s32);             /* extern */
M2C_UNK func_80034B44_35744();                      /* extern */
s32 func_8021BF18_5D74A8(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_8021E024_5D95B4(M2C_UNK);                  /* extern */
M2C_UNK func_8021EB78_5DA108(s32, f32);             /* extern */
extern M2C_UNK func_80216ED8_5D2468;

void func_80218B10_5D40A0(void *arg0, void *arg1) {
    s32 temp_v0_2;

    if ((M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) || (func_80029A88_2A688(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        temp_v0_2 = func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 7);
        if (temp_v0_2 != 0) {
            func_8021EB78_5DA108(temp_v0_2, (f32) (((f64) (f32) func_8021E024_5D95B4(0xA) / 10.0) + 0.5));
        }
        func_80034B44_35744();
    }
}
