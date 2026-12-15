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

extern void func_80034E8C_35A8C(Callback);
extern void func_08000F74_700744();

void func_08000E64_700634(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return;
    {
        if (M2C_FIELD(arg0, s16 *, 0xD8)-- == 0) {
            M2C_FIELD(arg0, s16 *, 0xD8) = (s16) M2C_FIELD(arg0, s16 *, 0xD0);
            M2C_FIELD(arg0, s16 *, 0xD2) = (s16) -M2C_FIELD(arg0, s16 *, 0xD2);
            M2C_FIELD(arg0, s16 *, 0xD4) = (s16) -M2C_FIELD(arg0, s16 *, 0xD4);
            M2C_FIELD(arg0, s16 *, 0xD6) = (s16) -M2C_FIELD(arg0, s16 *, 0xD6);
            M2C_FIELD(arg0, s16 *, 0xDA) = (s16) -M2C_FIELD(arg0, s16 *, 0xDA);
        }
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD2) / 100.0);
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD4) / 100.0);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD6) / 100.0);
        if (!(M2C_FIELD(arg0, s16 *, 0xD8) & 1)) {
            M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (M2C_FIELD(arg0, f32 *, 0x7C) * -1.0f);
        }
        ((void (*)(Callback))func_80034E8C_35A8C)(&func_08000F74_700744);
    }
}
