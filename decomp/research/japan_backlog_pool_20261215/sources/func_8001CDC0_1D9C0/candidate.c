typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern float sqrtf(float);
#pragma intrinsic(sqrtf)
extern int func_8001D428_1E028(f32*,f32*,f32*);
extern int func_8001D2A8_1DEA8(f32*,f32*,f32*);
extern int func_8001CF24_1DB24(f32*);
extern int func_80003FD8_4BD8(f32,f32);
extern f32 func_80003DD0_49D0(u16);
extern f32 func_80003D40_4940(u16);
#define LEN(v) sqrtf((v)[0]*(v)[0] + (v)[2]*(v)[2])
#define ABS(f) ((f) < 0.0f ? -(f) : (f))
extern f64 D_800812C0_81EC0;
int func_8001CDC0_1D9C0(f32 *v, f32 x, f32 y, f32 z, u16 step) {
    f32 dir[3], tmp[3];
    f32 len;
    u16 angle;

    dir[0]=x; dir[1]=y; dir[2]=z;
    func_8001D428_1E028(v,tmp,dir);
    len=LEN(tmp);
    if (ABS(len) < D_800812C0_81EC0) {
        v[0]=tmp[0]; v[1]=tmp[1]; v[2]=tmp[2];
        return 1;
    }
    angle = func_80003FD8_4BD8(tmp[1],len);
    if (tmp[1]>=0.0f) {
        angle = (angle+step) & 0x3ff;
        if (angle>0x100) angle=0x100;
    } else {
        angle = (angle-step) & 0x3ff;
        if (angle<0x300) angle=0x300;
    }
    len=func_80003DD0_49D0(angle)/len;
    tmp[1]=func_80003D40_4940(angle);
    tmp[0]*=len;
    tmp[2]*=len;
    func_8001D2A8_1DEA8(tmp,v,dir);
    func_8001CF24_1DB24(v);
    return 0;
}
