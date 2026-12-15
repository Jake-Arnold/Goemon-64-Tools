typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
void func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *);
void func_800336B4_342B4(u16, u16, u16, f32 *, f32 *, f32 *);
s32 func_80033854_34454(f32, f32, f32, f32, f32, f32, f32 *, void *);
extern f32 D_8016E760_16F360;
extern f32 D_8016E764_16F364;
extern f32 D_8016E768_16F368;
extern f32 D_8016E76C_16F36C;
extern u8 D_8016E770_16F370;

typedef struct {
    u8 pad[8];
    f32 x,y,z;
    u16 pitch,yaw,roll;
    f32 sx,sy,sz;
} Actor;
typedef struct Collider {
    u8 pad[0x34];
    struct Collider *hit, *other;
    u16 radius,height;
    s16 y,z;
    u8 hitFlag;
    u8 pad2[15];
    f32 *point;
} Collider;
void func_80033300_33F00(Actor *arg0,Actor *arg1,Collider *arg2,Collider *arg3) {
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    sp44 = arg0->sx * D_8016E760_16F360;
    sp40 = arg0->sy * D_8016E764_16F364;
    sp3C = arg0->sz * D_8016E768_16F368;
    func_80033510_34110(arg0->pitch & 0x3FF, arg0->yaw & 0x3FF, arg0->roll & 0x3FF, &sp44, &sp40, &sp3C);
    sp44 += arg0->x;
    sp40 += arg0->y;
    sp3C += arg0->z;
    sp44 = sp44 - arg1->x;
    sp40 = sp40 - arg1->y;
    sp3C = sp3C - arg1->z;
    func_800336B4_342B4(arg1->pitch & 0x3FF, arg1->yaw & 0x3FF, arg1->roll & 0x3FF, &sp44, &sp40, &sp3C);
    sp40 = sp40 - ((f32) arg3->y * arg1->sy);
    sp3C = sp3C - ((f32) arg3->z * arg1->sz);
    if (func_80033854_34454((f32)(u32)arg3->radius * arg1->sx, (f32)(u32)arg3->height * arg1->sy, sp44, sp40, sp3C, arg0->sx * D_8016E76C_16F36C, arg2->point, arg1) != 0) {
        arg2->hit = arg3;
        arg3->other = arg2;
        arg3->hitFlag = (u8) D_8016E770_16F370;
    }
}
