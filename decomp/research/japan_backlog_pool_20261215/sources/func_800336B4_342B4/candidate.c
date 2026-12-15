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
void func_800336B4_342B4(u16 pitch, u16 yaw, u16 roll, f32 *px, f32 *py, f32 *pz) {
    f32 sx,cx,sy,cy,sz,cz;
    f32 syb,cyb;
    f32 nx,ny,nz;
    f32 z,x,y;

    sx = func_80003E60_4A60(pitch, &cx);
    sy = func_80003E60_4A60(yaw, &cy);
    sz = func_80003E60_4A60(roll, &cz);
    cyb = cx * sy;
    syb = sx * sy;
    z = *pz;
    x = *px;
    y = *py;
    nx = -sy;
    nx = z * nx + (cy * cz * x + cy * sz * y);
    ny = (sx * cy);
    ny = z * ny + ((syb * cz - cx * sz) * x + (syb * sz + cx * cz) * y);
    nz = (cx * cy);
    nz = z * nz + ((cyb * cz + sx * sz) * x + (cyb * sz - sx * cz) * y);
    *px = nx;
    *py = ny;
    *pz = nz;
}
