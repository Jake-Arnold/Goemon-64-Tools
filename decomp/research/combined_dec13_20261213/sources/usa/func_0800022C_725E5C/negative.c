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

extern void func_8000F5F8_101F8(M2C_UNK, s32, f32, f32, f32, f32);
extern void func_80216E1C_5D22EC(void *, M2C_UNK);
extern s32 D_08000860_726490;

void func_0800022C_725E5C(void *arg0, void *arg1) {
    int pad[3];
    s8 *p = (s8 *)arg0 + 0xD0;
    switch (*p) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0x5C) = 0x328;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x24F;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x82800321;
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 0);
        M2C_FIELD(arg1, f32 *, 0x1C) = 0.1f;
        M2C_FIELD(arg1, f32 *, 0x20) = 0.1f;
        M2C_FIELD(arg1, f32 *, 0x24) = 0.1f;
        M2C_FIELD(arg1, f32 *, 8) = 440.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = -7.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = -105.0f;
        *p = 1;
        break;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x68) & 0x10000) {
            M2C_FIELD(p, s16 *, 2) = 0;
            *p = 2;
        }
        break;
    case 2:
        if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x10000)) {
            M2C_FIELD(p, s16 *, 2) = 0;
            *p = 1;
        }
        if (M2C_FIELD(p, s16 *, 2) % 13 == 1 && (M2C_FIELD(arg1, f32 *, 8) != M2C_FIELD(p, f32 *, 4) || M2C_FIELD(arg1, f32 *, 0xC) != M2C_FIELD(p, f32 *, 8) || M2C_FIELD(arg1, f32 *, 0x10) != M2C_FIELD(p, f32 *, 0xC))) {
            ((void (*)(M2C_UNK, s32, f32, f32, f32, f32))func_8000F5F8_101F8)(0x270, D_08000860_726490, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 1000.0f);
        }
        break;
    }
    M2C_FIELD(p, f32 *, 4) = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(p, f32 *, 8) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(p, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(p, s16 *, 2)++;
}
