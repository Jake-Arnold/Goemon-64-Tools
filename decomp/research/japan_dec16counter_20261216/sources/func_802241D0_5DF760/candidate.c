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
extern void func_80223BC0_5DF150(u8 *,u16,f32,f32,f32,s32);
extern void func_80223F68_5DF4F8(void *,f32);

s32 func_802241D0_5DF760(Actor *a, f32 speed, f32 x, f32 y, f32 z) {
    Position *p = a->pos;
    if (D(x,p->x) < 30.0f && D(y,p->y) < 30.0f && D(z,p->z) < 30.0f) {
        a->vx = 0.0f;
        a->vy = 0.0f;
        a->vz = 0.0f;
        return 0;
    }
    func_80223BC0_5DF150((u8 *)a,0,x,y,z,1);
    func_80223F68_5DF4F8(a,speed);
    return 1;
}
