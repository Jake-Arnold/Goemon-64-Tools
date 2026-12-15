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
s32 func_802239E0_5DEF70(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *pos = FIELD(arg0, void **, 0x18);
#define POS(k) FIELD(pos, f32 *, (k))
#define VEL(k) FIELD(arg0, f32 *, (k))
#define PAST(v,k) (((v)-POS(k)) * ((v)-(POS(k) + VEL((k)+0x70)*(f32)2)) < 0.0f)
    if (PAST(arg1,8) || PAST(arg2,12) || PAST(arg3,16) ||
        ((arg1 == POS(8)) && (arg2 == POS(12)) && (arg3 == POS(16)))) {
        POS(8) = arg1;
        POS(12) = arg2;
        POS(16) = arg3;
        VEL(0x80) = 0.0f;
        VEL(0x7C) = 0.0f;
        VEL(0x78) = 0.0f;
        return 0;
    }
    return 2;
}
#undef POS
#undef VEL
#undef PAST
