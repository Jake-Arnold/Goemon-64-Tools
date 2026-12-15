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

f32 _nsqrtf(f32);
s32 func_80003FD8_4BD8(f32, f32);

void func_801FFF28_5BBEF8(f32 *out, f32 *v, f32 w, f32 h) {
    u16 b, a;
    if (v[0] == 0.0f && v[2] == 0.0f) a = 0;
    else a = func_80003FD8_4BD8(v[0], v[2]) & 1023;
    b = func_80003FD8_4BD8(v[1], _nsqrtf(v[0]*v[0] + v[2]*v[2])) & 1023;
    out[0] = w - w / (f32)1024 * a;
    if (b <= 256) out[1] = h / (f32)2 - (h / (f32)4 - h / (f32)4 / (f32)256 * b);
    else out[1] = h / (f32)2 - (h / (f32)4 + h / (f32)4 / (f32)256 * (1024 - b));
}
