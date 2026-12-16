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

s32 func_8001D394_1DF94(f32 *);
void func_8001DB04_1E704(u8 *, u8 *, s32, u16, s32);
void func_80033898_34498(s32, u16, u16, f32 *, f32 *, f32 *);
void func_801CC350_63B1A0(void *, void *);
void func_801CCE64_63BCB4(void *, void *, s32, s32);
extern f64 D_801EEFA0_65DDF0;
extern f64 D_801EEFA8_65DDF8;

void func_801D1324_640174(u8 *arg0, u8 *arg1) {
    s32 x;
    s32 h;
    s32 v;
    s32 a;
    f32 v3[3];
    u8 *link;
    u8 *sp34;
    s32 gap;

    func_801CCE64_63BCB4(arg0, arg1, 0, 0x41);
    x = M2C_FIELD(arg0, s32 *, 0xB4);
    if ((f64)x <= D_801EEFA0_65DDF0) {
        x = (s32) ((f64)x + D_801EEFA8_65DDF8);
        M2C_FIELD(arg0, s32 *, 0xB4) = x;
    }
    link = M2C_FIELD(arg0, void **, 0xE4);
    a = (M2C_FIELD(arg0, s32 *, 0xC8) + 6) & 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0xC8) = a;
    sp34 = M2C_FIELD(link, u8 **, 0x18);
    v3[0] = 0.0f;
    v3[2] = 0.0f;
    v3[1] = 210.0f;
    func_80033898_34498(a, 0, 0, &v3[0], &v3[1], &v3[2]);
    func_8001D394_1DF94(&v3[0]);
    func_8001DB04_1E704(sp34 + 0x14, (u8 *)&v3[0], 0, 0, 0);
    h = (s32)(M2C_FIELD(arg0, f32 *, 0x60) * 1000.0f);
    v = M2C_FIELD(arg0, s32 *, 0xB0);
    h += v;
    v -= 0xFA0;
    M2C_FIELD(arg0, s32 *, 0xB0) = v;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32)h / 1000.0f;
    if (v < 0x3E80) {
        M2C_FIELD(arg0, s8 *, 0x9D) = 5;
    }
    func_801CC350_63B1A0(arg0, arg1);
}
