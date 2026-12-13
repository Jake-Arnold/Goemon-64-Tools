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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80220A60_5DBF30[];
#define call_func_80220A60_5DBF30 ((void (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_80220A60_5DBF30)
extern M2C_UNK D_8006DFA8;
extern void *D_801FC604_5B8514;

void func_080016A0_714610(void *arg0, s32 arg1) {
    s32 dx,dy; s32 wx,wz;
    dx = (M2C_FIELD(arg0, u8 *, 0xD8) - 0x80);
    dy = (M2C_FIELD(arg0, u8 *, 0xD9) - 0x80);
    M2C_FIELD(arg0, u8 *, 0xE4) = (u8) ((M2C_FIELD(arg0, u8 *, 0xE4) + dx) & M2C_FIELD(arg0, u8 *, 0xDE));
    wx = (M2C_FIELD(arg0, u8 *, 0xDA) - 0x80);
    wz = (M2C_FIELD(arg0, u8 *, 0xDB) - 0x80);
    M2C_FIELD(arg0, u8 *, 0xE5) = (u8) ((M2C_FIELD(arg0, u8 *, 0xE5) + dy) & M2C_FIELD(arg0, u8 *, 0xDF));
    if (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0)) {
        M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC0) = (f32) ((f64) wx * 0.25);
        M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC8) = (f32) ((f64) wz * 0.25);
    }
    call_func_80220A60_5DBF30(1, 0, 0, 0, 0xFF, &D_8006DFA8, M2C_FIELD(arg0, s32 *, 0xD4), 0, M2C_FIELD(arg0, s32 *, 0xB4), 0, 2, (s32) M2C_FIELD(arg0, u8 *, 0xDC), (s32) M2C_FIELD(arg0, u8 *, 0xDD), (s32) M2C_FIELD(arg0, u8 *, 0xE4), (s32) M2C_FIELD(arg0, u8 *, 0xE5), 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0xEE), (s32) M2C_FIELD(arg0, u8 *, 0xEF), (s32) M2C_FIELD(arg0, u8 *, 0xE2), (s32) M2C_FIELD(arg0, u8 *, 0xE3), 0, 0);
}
