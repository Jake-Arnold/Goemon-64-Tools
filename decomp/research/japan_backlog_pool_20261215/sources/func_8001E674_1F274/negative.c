typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern f32 func_80003E60_4A60(u16, f32 *);
void func_8001E674_1F274(f32 *m, f32 tx, f32 ty, f32 tz, u16 x, u16 y, u16 z, f32 sx, f32 sy, f32 sz) {
    f32 a, b, c, d, e, f;
    f32 bc, ac;
    x = x == 0x8000 ? 0 : x;
    y = y == 0x8000 ? 0 : y;
    z = z == 0x8000 ? 0 : z;
    a = func_80003E60_4A60(x, &b);
    c = func_80003E60_4A60(y, &d);
    e = func_80003E60_4A60(z, &f);
    bc = b*c;
    ac = a*c;
    m[0] = d*f;
    m[1] = d*e;
    m[2] = -c;
    m[4] = ac*f - b*e;
    m[5] = ac*e - b*f;
    m[6] = a*d;
    m[8] = bc*f + a*e;
    m[9] = bc*e - a*f;
    m[10] = b*d;
    m[12] = tx;
    m[13] = ty;
    m[14] = tz;
    m[3] = m[7] = m[11] = 0.0f;
    m[15] = 1.0f;
    if (sx != 1.0f) {
        m[0] *= sx;
        m[1] *= sx;
        m[2] *= sx;
    }
    if (sy != 1.0f) {
        m[4] *= sy;
        m[5] *= sy;
        m[6] *= sy;
    }
    if (sz != 1.0f) {
        m[8] *= sz;
        m[9] *= sz;
        m[10] *= sz;
    }
}
