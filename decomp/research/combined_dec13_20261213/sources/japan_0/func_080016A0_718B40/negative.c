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

extern u8 func_802257D0_5E0D60[];
#define call_func_802257D0_5E0D60 ((void (*)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))func_802257D0_5E0D60)
extern M2C_UNK D_80073A88;
extern void *D_80201514_5BD4E4;

void func_080016A0_718B40(void *arg0, s32 arg1) {
    s32 dx,dy; s32 wx,wz;
    dx = (M2C_FIELD(arg0, u8 *, 0xD8) - 0x84);
    dy = (M2C_FIELD(arg0, u8 *, 0xD9) - 0x80);
    M2C_FIELD(arg0, u8 *, 0xE4) = (u8) ((M2C_FIELD(arg0, u8 *, 0xE4) + dx) & M2C_FIELD(arg0, u8 *, 0xDE));
    wx = (M2C_FIELD(arg0, u8 *, 0xDA) - 0x80);
    wz = (M2C_FIELD(arg0, u8 *, 0xDB) - 0x80);
    M2C_FIELD(arg0, u8 *, 0xE5) = (u8) ((M2C_FIELD(arg0, u8 *, 0xE5) + dy) & M2C_FIELD(arg0, u8 *, 0xDF));
    if (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0)) {
        M2C_FIELD(D_80201514_5BD4E4, f32 *, 0xC0) = (f32) ((f64) wx * 0.25);
        M2C_FIELD(D_80201514_5BD4E4, f32 *, 0xC8) = (f32) ((f64) wz * 0.25);
    }
    call_func_802257D0_5E0D60(1, 0, 0, 0, 0xFF, &D_80073A88, M2C_FIELD(arg0, s32 *, 0xD4), 0, M2C_FIELD(arg0, s32 *, 0xB4), 0, 2, (s32) M2C_FIELD(arg0, u8 *, 0xDC), (s32) M2C_FIELD(arg0, u8 *, 0xDD), (s32) M2C_FIELD(arg0, u8 *, 0xE4), (s32) M2C_FIELD(arg0, u8 *, 0xE5), 0, 0, (s32) M2C_FIELD(arg0, u8 *, 0xEE), (s32) M2C_FIELD(arg0, u8 *, 0xEF), (s32) M2C_FIELD(arg0, u8 *, 0xE2), (s32) M2C_FIELD(arg0, u8 *, 0xE3), 0, 0);
}
