typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad[8];
    f32 x, y, z;
} Position;
typedef struct {
    u8 pad[0x18];
    Position *pos;
    u8 pad1C[0x44];
    u32 flags, flags2;
    u8 pad68[13];
    u8 weight;
    u8 pad76[2];
    f32 vx, vy, vz;
    Position *target;
    u8 pad88[0x58];
    u16 phase;
} Actor;
#define D(a,b) ((a)<(b) ? -((a)-(b)) : (a)-(b))
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)

s32 func_8021C2A4_5D7774(Actor *a, f32 speed) {
    Position *p = a->pos;
    f32 length;
    if (a->target->x == p->x && a->target->y == p->y && a->target->z == p->z)
        return 0;
    if (D(a->target->x,p->x) < 5.0f && D(a->target->y,p->y) < 5.0f && D(a->target->z,p->z) < 5.0f)
        return 0;
    length = sqrtf((a->target->z - p->z)*(a->target->z - p->z) + ((a->target->x - p->x)*(a->target->x - p->x) + (a->target->y - p->y)*(a->target->y - p->y)));
    a->vx = (a->target->x - p->x) / length * speed;
    a->vy = (a->target->y - p->y) / length * speed;
    a->vz = (a->target->z - p->z) / length * speed;
    return 2;
}
