typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern f32 _nsqrtf(f32);
s32 func_8000E4E4_F0E4(f32 scale, f32 x, f32 y, f32 z, f32 *a, f32 *b, f32 *c) {
    f32 dx, dy, dz;
    f32 yy, zz, ss, sum;
    dx = x - *a;
    dy = y - *b;
    dz = z - *c;
    yy = dy * dy;
    zz = dz * dz;
    ss = scale * scale;
    sum = (dx * dx) + yy + zz;
    *a = _nsqrtf((dx * dx) * ss / sum);
    if (dx < 0.0f) *a = -*a;
    *b = _nsqrtf(yy * ss / sum);
    if (dy < 0.0f) *b = -*b;
    *c = _nsqrtf(zz * ss / sum);
    if (dz < 0.0f) *c = -*c;
    return 1;
}
