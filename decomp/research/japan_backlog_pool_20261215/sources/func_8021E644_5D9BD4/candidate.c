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
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)

void func_8021E644_5D9BD4(Actor *a, f32 speed) {
    Position *p = a->pos;
    Position *t = a->target;
    f32 x = t->x;
    f32 y = t->y + 5.0;
    f32 z = t->z;
    f32 length = sqrtf((x - p->x)*(x - p->x) + (y - p->y)*(y - p->y) + (z - p->z)*(z - p->z));
    if (length == 0.0f)
        length = 1.0f;
    a->vx = (x - p->x) / length * speed;
    a->vy = (y - p->y) / length * speed;
    a->vz = (z - p->z) / length * speed;
}
