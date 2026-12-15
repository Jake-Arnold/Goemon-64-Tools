typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct Camera { f32 a[3], b[3]; u16 pad, angle; char reserved[0x24]; s16 *viewport; } Camera;
extern f32 func_80003CF0_48F0(u16);
extern s32 func_8001CF24_1DB24(f32 *);
extern s32 func_8001CFF0_1DBF0(f32 *, f32 *, f32 *);
f32 func_8001C6D0_1D2D0(Camera *base, f32 x, f32 y, f32 z, f32 *u, f32 *v) {
    f32 dir[3], rel[3], pos[3]; f32 scale;
    dir[0] = base->a[0] - base->b[0];
    dir[1] = base->a[1] - base->b[1];
    dir[2] = base->a[2] - base->b[2];
    rel[0] = x - base->a[0];
    rel[1] = y - base->a[1];
    rel[2] = z - base->a[2];
    func_8001CF24_1DB24(dir);
    func_8001CFF0_1DBF0(rel, pos, dir);
    scale = -pos[2] * func_80003CF0_48F0(base->angle);
    if (scale < 0.0f) return scale;
    *u = pos[0] / scale;
    *v = pos[1] / scale;
    return scale;
}
