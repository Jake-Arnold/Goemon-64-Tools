typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x8];
    f32 x;
    f32 y;
    f32 z;
    u8 pad14[0x2];
    u16 angle;
} Position;
typedef struct {
    u8 pad0[0x18];
    Position * pos;
    u8 pad1C[0x5C];
    f32 vx;
    f32 vy;
    f32 vz;
    Position * target;
    u16 angle;
    u8 pad8A[0x46];
    f32 phase;
} Actor;
extern f32 func_80003E10_4A10(u16);
extern f32 func_80003EA0_4AA0(u16);
extern u16 func_8021ADD0_5D62A0(f32,f32);

void func_8021BCE4_5D71B4(Actor *a, f32 speed, f32 delta) {
    Position *p = a->pos;
    if (a->target->x != p->x || a->target->z != p->z) {
        a->angle = func_8021ADD0_5D62A0(p->x-a->target->x,p->z-a->target->z);
        a->vx = (speed * func_80003E10_4A10((a->angle+0x101) & 0x3FF)) * func_80003E10_4A10((s32)a->phase & 0x3FF);
        a->vz = (speed * func_80003EA0_4AA0((a->angle+0x100) & 0x3FF)) * func_80003E10_4A10((s32)a->phase & 0x3FF);
        a->phase += delta;
    }
}
