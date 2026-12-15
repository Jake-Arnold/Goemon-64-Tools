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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_80029E08_2AA08(f32, f32, f32);
s32 func_8002EB10_2F710(s32 *, f32, f32, f32, f32, f32);
s32 func_80030730_31330(s32 *, f32, f32, f32, f32, f32);

s32 func_801E8560_5A4470(f32 arg0, f32 arg1, f32 arg2) {
    f32 sp24;
    f32 sp20;
    struct {s32 a[16];} out;


    sp24 = arg1 + 6.0f;

    if (func_80029E08_2AA08(arg0, sp24, arg2) == 0x7FFF) {
        return 0;
    }
    sp20 = arg1 + 18.5f;

    if (func_80029E08_2AA08(arg0, sp20, arg2) == 0x7FFF) {
        return 0;
    }
    func_8002EB10_2F710(out.a, arg0, sp24, sp20, arg2, 7.0f);
    if (FIELD(out.a, s16 *, 0x38) == 0x7FFF) {
        return FIELD(out.a, s16 *, 0x38) == 0;
    } else {
        func_80030730_31330(out.a, arg0, sp24, sp20, arg2, 7.0f);
    }
    return FIELD(out.a, s16 *, 0x38) == 0;
}
