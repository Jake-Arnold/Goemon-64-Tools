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

void func_80038808_39408(s32);       /* extern */
extern f64 D_801F4590_662A80;
extern f32 D_801F4598_662A88;
extern f64 D_801F45A0_662A90;
extern f64 D_801F45A8_662A98;

void func_801D40E8_6425D8(u8 *arg0, u8 *arg1) {
    s32 phase;
    s32 y;
    s32 temp_v0;

    if (M2C_FIELD(arg0, s8 *, 0x9F) & 1) {
        M2C_FIELD(arg0, s8 *, 0x9D) = 4;
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) ((f64) M2C_FIELD(arg0, s32 *, 0xB4) + D_801F4590_662A80);
        M2C_FIELD(arg1, f32 *, 0xD8) = (f32) D_801F4598_662A88;
        M2C_FIELD(arg1, s16 *, 0xE0) = 4;
        M2C_FIELD(arg1, s16 *, 0xDE) = 0x14;
        M2C_FIELD(arg1, s16 *, 0xDC) = 0x14;
        func_80038808_39408(0x14B);
        return;
    }
    y = (s32) (M2C_FIELD(arg0, f32 *, 0x60) * 1000.0f);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xB0);
    phase = M2C_FIELD(arg0, s32 *, 0xB4);
    y += temp_v0;
    temp_v0 -= 0xFA0;
    M2C_FIELD(arg0, s32 *, 0xB0) = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) ((f32)y / 1000.0f);
    if (phase <= D_801F45A0_662A90) {
        phase += D_801F45A8_662A98;
        M2C_FIELD(arg0, s32 *, 0xB4) = phase;
    }
}
