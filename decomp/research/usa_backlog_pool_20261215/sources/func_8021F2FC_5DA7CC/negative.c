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
extern void func_8021EE50_5DA320(Actor *,u16,f32,f32,f32,s32);
extern void func_8021F1F8_5DA6C8(Actor *,f32);

s32 func_8021F2FC_5DA7CC(Actor *a, f32 speed, u16 direction, f32 x, f32 y, f32 z) {
    Position *p = a->pos;
    if (D(x,p->x) < 30.0f && D(y,p->y) < 30.0f && D(z,p->z) < 30.0f) {
        a->vx = 0.0f;
        a->vy = 0.0f;
        a->vz = 0.0f;
        return 0;
    }
    func_8021EE50_5DA320(a,direction,x,y,z,0);
    func_8021F1F8_5DA6C8(a,speed);
    return 2;
}
