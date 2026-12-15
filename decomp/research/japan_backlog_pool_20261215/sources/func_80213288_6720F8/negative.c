typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    f32 x,y,z;
    f32 tx,sx,tz,sz,ty,sy;
    int state;
    f32 savedX,savedZ;
} Motion;
typedef struct { u8 bytes[0x5C]; Motion motion; } Object;
#define ABS_DIFF(a,b) ((a) < (b) ? -((a)-(b)) : ((a)-(b)))
extern f32 D_8021B950_67A7C0[];
extern f32 D_8021B958_67A7C8;
extern f32 D_8021B95C_67A7CC;
extern void func_8021313C_671FAC(Object *, f32, f32);
void func_80213288_6720F8(Object *obj, s32 index) {
    Motion *p = &obj->motion;
    p->ty = D_8021B950_67A7C0[index];
    p->sy = ABS_DIFF(p->ty,p->y) / 12.0;
    if (&D_8021B958_67A7C8 == (&D_8021B950_67A7C0[index]) && p->state == 1) {
        func_8021313C_671FAC(obj, p->savedX, p->savedZ);
        p->state = 0;
    } else if (&D_8021B95C_67A7CC == (&D_8021B950_67A7C0[index]) && p->state == 0) {
        p->state = 2;
        p->savedX = p->x;
        p->savedZ = p->z;
    }
}
