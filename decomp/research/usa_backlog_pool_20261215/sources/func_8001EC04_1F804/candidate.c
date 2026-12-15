typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern f32 func_80003F30_4B30(u16, f32 *);
void func_8001EC04_1F804(f32 *m, f32 tx, f32 ty, f32 tz, u16 x, u16 y, u16 z, f32 sx, f32 sy, f32 sz) {
    f32 a, b, c, d, e, f;
    f32 bc, ac;
    x = x == 0x8000 ? 0 : 0x400 - x;
    y = y == 0x8000 ? 0 : 0x400 - y;
    z = z == 0x8000 ? 0 : 0x400 - z;
    a = func_80003F30_4B30(x, &b);
    c = func_80003F30_4B30(y, &d);
    e = func_80003F30_4B30(z, &f);
    bc = b*c;
    ac = a*c;
    m[0] = d*f;
    m[1] = ac*f + b*e;
    m[2] = -bc*f + a*e;
    m[4] = -d*e;
    m[5] = -ac*e + b*f;
    m[6] = bc*e + a*f;
    m[8] = c;
    m[9] = -a*d;
    m[10] = b*d;
    m[12] = tx*m[0] + ty*m[4] + tz*m[8];
    m[13] = tx*m[1] + ty*m[5] + tz*m[9];
    m[14] = tx*m[2] + ty*m[6] + tz*m[10];
    m[3] = m[7] = m[11] = 0.0f;
    m[15] = 1.0f;
    if (sx != 1.0f) {
        sx = 1.0f/sx;
        m[0] *= sx;
        m[4] *= sx;
        m[8] *= sx;
        m[12] *= sx;
    }
    if (sy != 1.0f) {
        sy = 1.0f/sy;
        m[1] *= sy;
        m[5] *= sy;
        m[9] *= sy;
        m[13] *= sy;
    }
    if (sz != 1.0f) {
        sz = 1.0f/sz;
        m[2] *= sz;
        m[6] *= sz;
        m[10] *= sz;
        m[14] *= sz;
    }
}
