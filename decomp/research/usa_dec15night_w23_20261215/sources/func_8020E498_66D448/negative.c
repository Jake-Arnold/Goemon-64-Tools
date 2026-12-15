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
extern f32 D_80216BD0_675B80[];
extern f32 D_80216BD8_675B88;
extern f32 D_80216BDC_675B8C;
extern void func_8020E34C_66D2FC(Object *, f32, f32);
void func_8020E498_66D448(Object *obj, s32 index) {
    Motion *p = &obj->motion;
    p->ty = D_80216BD0_675B80[index];
    p->sy = ABS_DIFF(p->ty,p->y) / 12.0;
    if (&D_80216BD8_675B88 == (&D_80216BD0_675B80[index]) && p->state == 2) {
        func_8020E34C_66D2FC(obj, p->savedX, p->savedZ);
        p->state = 0;
    } else if (&D_80216BDC_675B8C == (&D_80216BD0_675B80[index]) && p->state == 0) {
        p->state = 1;
        p->savedX = p->x;
        p->savedZ = p->z;
    }
}
