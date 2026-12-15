typedef void (*Callback)();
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

extern f32 _nsqrtf(f32);
extern void func_80034E8C_35A8C(Callback);
extern f64 D_08003770_702F40;
extern void *D_80201514_5BD4E4;
extern void *D_8020151C_5BD4EC;
extern void func_08000534_6FFD04();

void func_080005D0_6FFDA0(void *arg0, s32 arg1) {
    f32 delta;
    if (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0)) {
        ((f32 (*)(f32))_nsqrtf)((M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x68) * M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x68) + M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x6C) * M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x6C)) + M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x70) * M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x70));
        delta = ((f32) M2C_FIELD(arg0, s16 *, 0xDC) < M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC) ? -((f32) M2C_FIELD(arg0, s16 *, 0xDC) - M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC)) : (f32) M2C_FIELD(arg0, s16 *, 0xDC) - M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC));
        if ((delta > 1.0f) || (D_08003770_702F40 < (f64) ((f32 (*)(f32))_nsqrtf)((M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x68) * M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x68) + M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x6C) * M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x6C)) + M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x70) * M2C_FIELD(D_80201514_5BD4E4, f32 *, 0x70)))) {
            M2C_FIELD(arg0, s16 *, 0x8A) = 1;
            ((void (*)(Callback))func_80034E8C_35A8C)(&func_08000534_6FFD04);
        }
    }
    M2C_FIELD(arg0, s16 *, 0xDC) = (s16) (s32) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC);
}
