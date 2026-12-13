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

s32 func_80029E08_2AA08(f32, f32, s32);             /* extern */
M2C_UNK func_80034ED4_35AD4();                      /* extern */
s32 func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_802192B4_5D4784(M2C_UNK);                  /* extern */
M2C_UNK func_80219E08_5D52D8(s32, f32);             /* extern */
extern M2C_UNK func_80212088_5CD558;

void func_80213D78_5CF248(void *arg0, void *arg1) {
    s32 temp_v0_2;

    if ((M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) || (func_80029E08_2AA08(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        temp_v0_2 = func_802171A8_5D2678(arg0, &func_80212088_5CD558, 8);
        if (temp_v0_2 != 0) {
            func_80219E08_5D52D8(temp_v0_2, (f32) (((f64) (f32) func_802192B4_5D4784(0xA) / 10.0) + 0.5));
        }
        func_80034ED4_35AD4();
    }
}
