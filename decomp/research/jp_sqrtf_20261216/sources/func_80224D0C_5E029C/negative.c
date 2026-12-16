typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
u16 func_8021FB40_5DB0D0(f32, f32);

void func_80224D0C_5E029C(f32 *uv, f32 *dir, f32 width, f32 height) {
    u16 v, h;
    if (dir[0] == 0.0f && dir[2] == 0.0f)
        h = 0;
    else {
        h = func_8021FB40_5DB0D0(dir[0], dir[2]) & 0x3FE;
    }
    v = func_8021FB40_5DB0D0(dir[1], sqrtf(dir[0]*dir[0] + dir[2]*dir[2]));
    v &= 0x3FF;
    uv[0] = width - (width/1024) * h;
    if (v <= 256)
        uv[1] = height/2 - (height/4 - ((height/4)/256)*v);
    else
        uv[1] = height/2 - (height/4 + ((height/4)/256)*(1024 - v));
}
