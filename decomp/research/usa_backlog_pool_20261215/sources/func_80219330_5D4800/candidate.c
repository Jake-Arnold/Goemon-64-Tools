typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x78];
    f32 vx;
    u8 pad7C[0x4];
    f32 vz;
    u8 pad84[0x4C];
    u16 a;
    u16 b;
    u8 w;
    u8 h;
    s8 step;
    u8 padD7[0x1];
    f32 x;
    f32 z;
} Actor;
extern f32 func_80003E10_4A10(u16);
extern f32 func_80003EA0_4AA0(u16);

void func_80219330_5D4800(Actor *p, u8 step, u8 w, u8 h, u16 b, u16 a) {
    s32 stack[2];
    f32 z,x;
    f32 tx, tz;
    p->a = a & 0x3FF;
    p->step = step;
    p->w = w;
    p->h = h;
    p->b = b;
    tx = func_80003EA0_4AA0(p->a);
    x = p->w * tx;
    tz = func_80003E10_4A10(p->a);
    z = p->h * tz;
    p->x = z * func_80003EA0_4AA0(p->b) - func_80003E10_4A10(p->b) * x;
    p->z = z * func_80003E10_4A10(p->b) + func_80003EA0_4AA0(p->b) * x;
}
