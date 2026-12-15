typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

typedef struct Coord {f32 x, y, z;} Coord;
typedef struct { u8 a[0x1c]; f32 dist; u8 b[0x18]; s16 hit; u8 c[0xE]; } Info;
extern Coord D_80208EF0_5C4EC0;
f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
void func_8002A0D8_2ACD8(Info *, f32, f32, f32, f32, f32, f32);
s32 func_801E1388_59D358(Coord *, Coord *, f32, f32, Coord *);
s32 func_801E11DC_59D1AC(Coord *a, Coord *b, f32 unused1, f32 unused2, f32 step, f32 dy, Coord *out, Info *info) {
    f32 dx, dy0;
    u8 pad[48];
    Coord tmp;
    Info i;
    s32 hit;
    f32 dz;

    dx = b->x - a->x;
    dy0 = b->y - a->y;
    dz = b->z - a->z;
    tmp = D_80208EF0_5C4EC0;
    if (sqrtf(dx*dx + dy0*dy0 + dz*dz) <= step) return 0;
    out->x=out->y=out->z=0.0f;
    hit = func_801E1388_59D358(a,b,step,dy,&tmp);
    if (hit) {
        func_8002A0D8_2ACD8(&i, tmp.x,tmp.y,tmp.z, 0.0f,-1.0f,0.0f);
        if (i.hit==0x7FFB) {
            out->x=tmp.x;
            out->y=tmp.y+i.dist;
            out->z=tmp.z;
            func_8002A0D8_2ACD8(info,a->x,a->y-dy,a->z,-(b->x-a->x),0.0f,-(b->z-a->z));
        } else {
            hit=0;
        }
    }
    return hit;
}
