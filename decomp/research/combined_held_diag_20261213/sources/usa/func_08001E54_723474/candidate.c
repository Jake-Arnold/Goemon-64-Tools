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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern void func_80034ED4_35AD4(void);
extern f64 D_08002EA0_7244C0;
extern f64 D_08002EA8_7244C8;
extern f64 D_08002EB0_7244D0;

void func_08001E54_723474(void *arg0, void *arg1) {
    f64 amount;
    if ((f64) M2C_FIELD(arg0, u16 *, 0x8A) < 9.0) {
        amount = 0.001;
        M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + amount);
        M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) + amount);
        M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + D_08002EA0_7244C0);
    }
    amount = D_08002EA8_7244C8;
    if ((f64) M2C_FIELD(arg0, u16 *, 0x8A) > 9.0) {
        M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + amount);
        M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) + amount);
        M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) - D_08002EB0_7244D0);
    }
    if ((f64) M2C_FIELD(arg1, f32 *, 0x20) <= 0.0) {
        ((void (*)())func_80034ED4_35AD4)();
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (M2C_FIELD(arg0, u16 *, 0x8A) + 1);
}
