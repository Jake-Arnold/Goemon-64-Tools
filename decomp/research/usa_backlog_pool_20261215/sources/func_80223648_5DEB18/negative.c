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
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
s32 func_80223648_5DEB18(Actor *a, f32 x, f32 y, f32 z, f32 speed) {
    Position *p = a->pos;
    f32 length;
    length = sqrtf((x-p->x)*(x-p->x) + (y-p->y)*(y-p->y) + (z-p->z)*(z-p->z));
    if (length == 0.0f) {
        a->vx = 0.0f;
        a->vy = 0.0f;
        a->vz = 0.0f;
        return 0;
    }
    a->vx = (x-p->x)/length*speed;
    a->vy = (y-p->y)/length*speed;
    a->vz = (z-p->z)/length*speed;
    if ((x-(a->vx+p->x))*(x-p->x) <= 0.0f ||
        (y-(a->vy+p->y))*(y-p->y) <= 0.0f ||
        (z-(a->vz+p->z))*(z-p->z) <= 0.0f) {
        p->x = x;
        p->y = y;
        p->z = z;
        a->vx = 0.0f;
        a->vy = 0.0f;
        a->vz = 0.0f;
        return 0;
    }
    return 2;
}
