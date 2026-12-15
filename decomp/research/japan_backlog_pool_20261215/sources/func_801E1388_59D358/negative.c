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
extern u16 func_80029A88_2A688(f32, f32, f32);
f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
s32 func_801E1388_59D358(Coord *a, Coord *b, f32 step, f32 height, Coord *out) {
    u8 pad[24];
    f32 rx, ry, rz;
    f32 x,y,z;
    f32 dx,dy,dz;
    f32 length,remain,scale,frac;
    s32 i,count;
    u8 pad2[44];
    s32 result;
    f32 sx,sy,sz;
    count=0;
    sx=a->x; dx=b->x-sx;
    sy=a->y; dy=b->y-sy;
    sz=a->z; dz=b->z-sz;
    result=0;
    length=sqrtf(dx*dx+dy*dy+dz*dz);
    remain=length;

    while (step<remain) {remain-=step; count++;}
    frac=remain/length;
    scale=step/length;
    rx=frac*dx; ry=frac*dy; rz=frac*dz;
    x=sx; y=sy-height; z=sz;
    dx*=scale; dy*=scale; dz*=scale;
    for (i=0;i<=count+2;i++) {
        if (func_80029A88_2A688(x,y,z)==0x7FFF) {
            out->x=x;out->y=y;out->z=z;
            if (i==count) { x+=rx;y+=ry;z+=rz; }
            else { x+=dx;y+=dy;z+=dz; }
        } else { result=1;break; }
    }
    if (i==0 || i==count+2) result=0;
    return result;
}
