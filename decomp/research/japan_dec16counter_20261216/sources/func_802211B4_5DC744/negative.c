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

void func_802211B4_5DC744(Actor *a) {
    if (a->flags & 0x800000) {
        a->vy -= (f32)a->weight / 50.0;
        if (a->flags2 & 0x0800) {
            if (a->vy < -6.0)
                a->vy = -6.0;
        } else if (a->vy < -3.0) {
            a->vy = -3.0;
        }
    }
}
