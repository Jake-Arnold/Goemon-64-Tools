typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern void func_8001F878_20478(u16 *, u16 *, u16 *);
#define DIFF(X,Y) ((((X)-(Y)) & 0x100 ? ((Y)-(X)) : ((X)-(Y))) & 0x3ff)
void func_8001F6C8_202C8(u16 *px, u16 *py, u16 *pz, u16 x, u16 y, u16 z) {
    u16 current, next; u16 delta;
    u16 u, v, w;
    delta = DIFF(*px, x);
    current = delta;
    delta = DIFF(*py, y);
    current += delta;
    delta = DIFF(*pz, z);
    current += delta;
    u = *px;
    v = *py;
    w = *pz;
    func_8001F878_20478(&u, &v, &w);
    delta = DIFF(u, x);
    next = delta;
    delta = DIFF(v, y);
    next += delta;
    delta = DIFF(w, z);
    next += delta;
    if (current >= next) {
        *px = u;
        *py = v;
        *pz = w;
    }
}
