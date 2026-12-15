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
extern int func_8001D898_1E498(f32*,f32*,f32*);
extern int func_8001D718_1E318(f32*,f32*,f32*);
extern int func_8001D394_1DF94(f32*);
extern int func_800040A8_4CA8(f32,f32);
extern f32 func_80003F30_4B30(u16,f32*);
extern f32 func_80003EA0_4AA0(u16);
extern f32 func_80003E10_4A10(u16);
#define LEN(v) sqrtf((v)[0]*(v)[0] + (v)[2]*(v)[2])
#define ABS(f) ((f) < 0.0f ? -(f) : (f))
extern f64 D_8007B910_7C510;
int func_8001D230_1DE30(f32 *v, f32 x, f32 y, f32 z, u16 step) {
    f32 dir[3], tmp[3];
    f32 len;
    u16 angle;

    dir[0]=x; dir[1]=y; dir[2]=z;
    func_8001D898_1E498(v,tmp,dir);
    len=LEN(tmp);
    if (ABS(len) < D_8007B910_7C510) {
        v[0]=tmp[0]; v[1]=tmp[1]; v[2]=tmp[2];
        return 1;
    }
    angle = func_800040A8_4CA8(tmp[1],len);
    if (tmp[1]>=0.0f) {
        angle = (angle+step) & 0x3ff;
        if (angle>0x100) angle=0x100;
    } else {
        angle = (angle-step) & 0x3ff;
        if (angle<0x300) angle=0x300;
    }
    len=func_80003EA0_4AA0(angle)/len;
    tmp[1]=func_80003E10_4A10(angle);
    tmp[0]*=len;
    tmp[2]*=len;
    func_8001D718_1E318(tmp,v,dir);
    func_8001D394_1DF94(v);
    return 0;
}
