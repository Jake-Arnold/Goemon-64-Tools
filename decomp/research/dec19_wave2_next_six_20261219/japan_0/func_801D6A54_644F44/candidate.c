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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

M2C_UNK func_8001CF24_1DB24(f32 *);
M2C_UNK func_8001D694_1E294(s32, f32 *, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_80033510_34110(s32, M2C_UNK, M2C_UNK, f32 *, f32 *, f32 *);
void func_801D1A80_63FF70(void *, void *);
M2C_UNK func_801D2594_640A84(void *, s32, M2C_UNK, M2C_UNK);
extern f64 D_801F46D0_662BC0;
extern f64 D_801F46D8_662BC8;

void func_801D6A54_644F44(u8 *arg0, s32 arg1) {
    s32 x;
    s32 h;
    s32 v;
    s32 a;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    u8 *link;
    s32 sp34;
    s32 gap;

    func_801D2594_640A84(arg0, arg1, 0, 0x45);
    x = M2C_FIELD(arg0, s32 *, 0xB4);
    if ((f64)x <= D_801F46D0_662BC0) {
        x = (s32) ((f64)x + D_801F46D8_662BC8);
        M2C_FIELD(arg0, s32 *, 0xB4) = x;
    }
    link = M2C_FIELD(arg0, void **, 0xE4);
    a = (M2C_FIELD(arg0, s32 *, 0xC8) + 6) & 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0xC8) = a;
    sp34 = M2C_FIELD(link, s32 *, 0x18);
    sp3C = 0.0f;
    sp44 = 0.0f;
    sp40 = 210.0f;
    func_80033510_34110(a, 0, 0, &sp3C, &sp40, &sp44);
    func_8001CF24_1DB24(&sp3C);
    func_8001D694_1E294(sp34 + 0x14, &sp3C, 0, 0, 0);
    h = (s32)(M2C_FIELD(arg0, f32 *, 0x60) * 1000.0f);
    v = M2C_FIELD(arg0, s32 *, 0xB0);
    h += v;
    v -= 0xFA0;
    M2C_FIELD(arg0, s32 *, 0xB0) = v;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32)h / 1000.0f;
    if (v < 0x3E80) {
        M2C_FIELD(arg0, s8 *, 0x9D) = 5;
    }
    func_801D1A80_63FF70(arg0, (void *)(unsigned int)arg1);
}
