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
#define NULL 0
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_80034B44_35744();
s32 func_8020CF68_6379E8(void *, f32, f32, f32, f32, f32, f32, f32);
extern u8 *D_80214600_63F080;

void func_8020C9B8_637438(u8 *arg0, u8 *arg1) {
    f32 speed = 2.0f;
    FIELD(arg0, s32 *, 0x7C)++;
    if (FIELD(arg0, s32 *, 0x7C) == 1) {
        func_8020CF68_6379E8(FIELD(D_80214600_63F080, u8 **, 0x1D8), 1.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10), (f32) ((f64) (FIELD(arg0, f32 *, 0x70) * speed) + 6.0), (f32) ((f64) (FIELD(arg0, f32 *, 0x74) * speed) + 4.0), FIELD(arg0, f32 *, 0x78) * speed);
    }
    if (FIELD(arg0, s32 *, 0x7C) == 8) {
        func_8020CF68_6379E8(FIELD(D_80214600_63F080, u8 **, 0x1D8), 1.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10), (f32) ((f64) (FIELD(arg0, f32 *, 0x70) * speed) + 3.0), (f32) ((f64) (FIELD(arg0, f32 *, 0x74) * speed) + 3.0), (f32) ((f64) (FIELD(arg0, f32 *, 0x78) * speed) - 3.0));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0x11) {
        func_8020CF68_6379E8(FIELD(D_80214600_63F080, u8 **, 0x1D8), 1.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10), (f32) ((f64) (FIELD(arg0, f32 *, 0x70) * speed) - 3.0), (f32) ((f64) (FIELD(arg0, f32 *, 0x74) * speed) - 3.0), (f32) ((f64) (FIELD(arg0, f32 *, 0x78) * speed) - 3.0));
    }
    if (FIELD(arg0, s32 *, 0x7C) == 0x18) {
        func_8020CF68_6379E8(FIELD(D_80214600_63F080, u8 **, 0x1D8), 1.0f, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10), (f32) ((f64) (FIELD(arg0, f32 *, 0x70) * speed) - 6.0), (f32) ((f64) (FIELD(arg0, f32 *, 0x74) * speed) - 4.0), FIELD(arg0, f32 *, 0x78) * speed);
        func_80034B44_35744();
    }
}
