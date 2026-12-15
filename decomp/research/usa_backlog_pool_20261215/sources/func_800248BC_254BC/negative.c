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

typedef struct { s16 x,y,z,flag,s,t; u8 r,g,b,a; } Vertex;
typedef struct {
    s32 flags,w,h,sx,sz;
    u8 pad[0x24];
    f32 su,sv;
    Vertex *verts[2];
} Grid;
s32 func_800248BC_254BC(u8 *actor) {
    Grid *g=FIELD(actor, Grid **, 0xd0);
    s32 i,x,y;

    Vertex *v;
    f32 xx,zz;
    f32 u=(31.0f / ((f32)g->sx / 2)) * g->su;
    f32 t=(31.0f / ((f32)g->sz / 2)) * g->sv;
    s32 bytes;
    for(i=0;i<((g->flags&0x400)?2:1);i++) {
        v=g->verts[i];
        for (y=1;y<g->h+1;y++) {
            zz=-(f32)g->sz/2+((f32)g->sz/(g->h-1.0f))*(y-1);
            for(x=1;x<g->w+1;x++) {
                xx=-(f32)g->sx/2+((f32)g->sx/(g->w-1.0f))*(x-1);
                v->x=xx;
                v->y=0;
                if (x&1) v->z=zz;
                else v->z=(f32)(g->sz/(g->h-1)/2)+zz;
                v->flag=0;
                if(g->flags&2) {
                    v->s=(u32)(s32)(xx*u)<<6;
                    if (x&1) v->t=(u32)(s32)(zz*t)<<6;
                    else v->t=(u32)(s32)((((f32)g->sz/(g->h-1.0f))/2+zz)*t)<<6;
                } else {
                    v->s=0;v->t=0;
                }
                v->r=0;v->g=126;v->b=0;v->a=255;
                v++;
            }
        }
        bytes=(u8*)v-(u8*)g->verts[i];
    }
    return bytes;
}
