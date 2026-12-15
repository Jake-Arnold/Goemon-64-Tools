typedef unsigned short u16;
typedef float f32;
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
extern f32 func_80003D40_4940(u16);
extern f32 func_80003DD0_49D0(u16);
extern void func_8001CF24_1DB24(f32 *);
extern u16 func_8021FB40_5DB0D0(f32, f32);
#define S func_80003D40_4940
#define C func_80003DD0_49D0

void func_8022444C_5DF9DC(u16 angle, f32 *origin, f32 *axis, f32 *p) {
    f32 x,y,z;
    f32 rx,ry,rz;
    f32 n[3];
    u16 a,b;
    n[0]=axis[0];
    n[1]=axis[1];
    n[2]=axis[2];
    func_8001CF24_1DB24(n);
    if (n[0]==0.0f && n[2]==0.0f) {
        a=0; b=0;
    } else {
        if (n[0]/sqrtf(n[0]*n[0]+n[2]*n[2]) == 1.0) a=0x104;
        else a=func_8021FB40_5DB0D0(n[0],n[2]);
        if (n[1]==1.0) b=0;
        else b=func_8021FB40_5DB0D0(sqrtf(n[0]*n[0]+n[2]*n[2]),n[1]);
    }
    x=p[0]-origin[0];
    y=p[1]-origin[1];
    z=p[2]-origin[2];
    rx = x*C(0x400-a) + z*S(0x400-a);
    ry = (x*S(0x400-b)*S(0x400-a) + y*C(0x400-b)) - z*S(0x400-b)*C(0x400-a);
    rz = (-x*C(0x400-b)*S(0x400-a) + y*S(0x400-b)) + z*C(0x400-b)*C(0x400-a);
    x=rx*C(angle)+rz*S(angle);
    y=ry;
    z=-rx*S(angle)+rz*C(angle);
    rx=x*C(a)+y*S(b)*S(a)+z*C(b)*S(a);
    ry=y*C(b)-z*S(b);
    rz=-x*S(a)+y*S(b)*C(a)+z*C(b)*C(a);
    x=origin[0]+rx;
    y=origin[1]+ry;
    z=origin[2]+rz;
    p[0]=x;
    p[1]=y;
    p[2]=z;
}
