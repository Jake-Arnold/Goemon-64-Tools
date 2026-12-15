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
extern f32 func_80003D40_4940(u16);
extern f32 func_80003DD0_49D0(u16);
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)

void func_8021E2E8_5D9878(Actor *p, f32 speed) {
    f32 tx,tz,px,pz,z,x,len;
    p->a += p->step;
    p->a &= 0x3FE;
    tx = func_80003DD0_49D0(p->a);
    x = p->w * tx;
    tz = func_80003D40_4940(p->a);
    z = p->h * tz;
    px = z * func_80003DD0_49D0(p->b) - func_80003D40_4940(p->b) * x;
    pz = z * func_80003D40_4940(p->b) + func_80003DD0_49D0(p->b) * x;
    len = sqrtf((pz - p->z) * (pz - p->z) + (px - p->x) * (px - p->x));
    p->vx = (px - p->x) / len * speed / (f32)2;
    p->vz = (pz - p->z) / len * speed / (f32)2;
    p->x = px;
    p->z = pz;
}
