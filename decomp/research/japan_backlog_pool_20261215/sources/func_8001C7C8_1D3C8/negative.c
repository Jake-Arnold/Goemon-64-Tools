typedef float f32;
typedef short s16;
typedef unsigned short u16;
typedef struct Camera { f32 a[3], b[3]; u16 pad, angle; char reserved[0x24]; s16 *viewport; } Camera;
extern s16 D_80071110_71D10[];
extern f32 func_8001C6D0_1D2D0(Camera *, f32, f32, f32, f32 *, f32 *);
f32 func_8001C7C8_1D3C8(Camera *cam, f32 x, f32 y, f32 z, f32 *u, f32 *v) {
    s16 *vp = D_80071110_71D10;
    f32 scale = func_8001C6D0_1D2D0(cam, x, y, z, u, v);
    if (scale < 0.0f) return scale;
    if (cam->viewport) vp = cam->viewport;
    *u = (*u * vp[0] * 0.75f + vp[4]) * 0.25;
    *v = (-*v * vp[1] + vp[6]) * 0.25;
    return scale;
}
