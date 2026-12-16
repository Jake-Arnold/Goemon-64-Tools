typedef unsigned short u16;
typedef float f32;
#define COORD(ptr, i) (*(const f32 *)((const unsigned char *)(ptr) + (i)*sizeof(f32)))
#define POINT_COORD(ptr, i) (*(f32 *)((unsigned char *)(ptr) + (i)*sizeof(f32)))
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
extern f32 func_80003E10_4A10(u16);
extern f32 func_80003EA0_4AA0(u16);
extern void func_8001D394_1DF94(f32 *);
extern u16 func_8021ADD0_5D62A0(f32, f32);
#define S func_80003E10_4A10
#define C func_80003EA0_4AA0

void func_8021F6DC_5DABAC(u16 angle, const void *origin, const void *axis, void *p) {
    f32 x,y,z;
    f32 rx,ry,rz;
    f32 n[3];
    u16 a,b;
    n[0]=COORD(axis, 0);
    n[1]=COORD(axis, 1);
    n[2]=COORD(axis, 2);
    func_8001D394_1DF94(n);
    if (n[0]==0.0f && n[2]==0.0f) {
        a=0; b=0;
    } else {
        if (n[0]/sqrtf(n[0]*n[0]+n[2]*n[2]) == 1.0) a=0x100;
        else a=func_8021ADD0_5D62A0(n[0],n[2]);
        if (n[1]==1.0) b=0;
        else b=func_8021ADD0_5D62A0(sqrtf(n[0]*n[0]+n[2]*n[2]),n[1]);
    }
    x=POINT_COORD(p, 0)-COORD(origin, 0);
    y=POINT_COORD(p, 1)-COORD(origin, 1);
    z=POINT_COORD(p, 2)-COORD(origin, 2);
    rx = x*C(0x400-a) + z*S(0x400-a);
    ry = (x*S(0x400-b)*S(0x400-a) + y*C(0x400-b)) - z*S(0x400-b)*C(0x400-a);
    rz = (-x*C(0x400-b)*S(0x400-a) + y*S(0x400-b)) + z*C(0x400-b)*C(0x400-a);
    x=rx*C(angle)+rz*S(angle);
    y=ry;
    z=-rx*S(angle)+rz*C(angle);
    rx=x*C(a)+y*S(b)*S(a)+z*C(b)*S(a);
    ry=y*C(b)-z*S(b);
    rz=-x*S(a)+y*S(b)*C(a)+z*C(b)*C(a);
    x=COORD(origin, 0)+rx;
    y=COORD(origin, 1)+ry;
    z=COORD(origin, 2)+rz;
    POINT_COORD(p, 0)=x;
    POINT_COORD(p, 1)=y;
    POINT_COORD(p, 2)=z;
}
