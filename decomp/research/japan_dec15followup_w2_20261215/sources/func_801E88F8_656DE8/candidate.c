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
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern f64 D_801F4BA8_663098;

void func_801E88F8_656DE8(void *arg0, void *arg1) {
    void *base;
    void *child;
    u32 n;
    u16 value;
    f32 diff;
    if (FIELD(arg1, u8 *, 0x2C) != 0) {
        base = FIELD(arg0, void **, 0xEC);
        child = FIELD(base, void **, 8);
        diff = FIELD(base, f32 *, 0x324);
        diff += D_801F4BA8_663098;
        diff = FIELD(child, f32 *, 0x64) - diff;
        n = (u32)diff;
        value = ((u32)(n << 8) >> 11);
        value++;
        if (value & 0xFF00) {
            value = 0;
            FIELD(arg1, u16 *, 0xE) &= 0xFFEF;
        }
        FIELD(arg1, u8 *, 0x2C) = value;
    }
}
