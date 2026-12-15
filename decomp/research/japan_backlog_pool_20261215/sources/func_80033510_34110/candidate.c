typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

f32 func_80003E60_4A60(u16, f32 *);
void func_80033510_34110(u16 pitch, u16 yaw, u16 roll, f32 *px, f32 *py, f32 *pz) {
    f32 sx,cx,sy,cy,sz,cz;
    f32 syb,cyb;
    f32 nx,ny,nz;
    f32 z,x,y;

    sx = func_80003E60_4A60(pitch, &cx);
    sy = func_80003E60_4A60(yaw, &cy);
    sz = func_80003E60_4A60(roll, &cz);
    syb = sx * sy;
    cyb = cx * sy;
    z = *pz;
    x = *px;
    y = *py;
    nx = (cyb * cz + sx * sz);
    nx = z * nx + (cy * cz * x + (syb * cz - cx * sz) * y);
    ny = (cyb * sz - sx * cz);
    ny = z * ny + (cy * sz * x + (syb * sz + cx * cz) * y);
    nz = (cx * cy);
    nz = z * nz + (-sy * x + sx * cy * y);
    *px = nx;
    *py = ny;
    *pz = nz;
}
