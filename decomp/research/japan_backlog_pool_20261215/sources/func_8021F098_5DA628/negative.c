typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { u8 bytes[8]; f32 x,y,z; } Position;
typedef struct { u8 bytes[4]; f32 rx,ry,rz; u8 rest[0x120]; Position *home; } Env;
typedef struct { s16 x,y,z; u8 pad6[0xA]; u8 flag; } Point;
typedef struct { u8 bytes[0x64]; s32 bits, mode; u8 pad[4]; Point *pt; u8 pad74[2]; u8 size; } Actor;
extern Env D_80162420_163020;
extern u8 func_8021F254_5DA7E4[];
#define ABS_DIFF(a,b) ((a) < (b) ? -((a)-(b)) : ((a)-(b)))
s32 func_8021F098_5DA628(Actor *a) {
    int pad;
    Point *p;
    if ((a->mode & 8) && (p=a->pt)) {
        if (ABS_DIFF(p->x,D_80162420_163020.home->x) < (f32)(a->size / 10.0) * D_80162420_163020.rx &&
            ABS_DIFF(p->y,D_80162420_163020.home->y) < (f32)(a->size / 10.0) * D_80162420_163020.ry &&
            ABS_DIFF(p->z,D_80162420_163020.home->z) < (f32)(a->size / 10.0) * D_80162420_163020.rz) {
            return 0;
        }
        if (a->bits & 0x200000) {
            ((void (*)(Actor *, f32))func_8021F254_5DA7E4)(a,1.0f);
            a->bits &= ~0x200000;
        }
        p->flag = 0;
        a->pt = 0;
        a->mode = 3;
        return 1;
    }
}
