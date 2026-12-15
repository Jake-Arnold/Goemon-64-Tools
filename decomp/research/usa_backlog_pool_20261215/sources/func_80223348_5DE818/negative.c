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
s32 func_80223348_5DE818(Actor *a, s16 *size, Position *pt) {
    Position *p = a->pos;
    s16 x = p->x;
    s16 y = p->y;
    s16 z = p->z;
    if ((s16)pt->x >= -size[0]/2 + x && size[0]/2 + x >= (s16)pt->x &&
        (s16)pt->y >= -size[1]/2 + y && size[1]/2 + y >= (s16)pt->y &&
        (s16)pt->z >= -size[2]/2 + z && size[2]/2 + z >= (s16)pt->z) {
        return 2;
    }
    return 0;
}
