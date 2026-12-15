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

typedef struct Grid {
    s32 flags,w,h,sx,sz;
    f32 decay,dt;
    u8 gap[0x34];
    f32 *acc,*vel,*height,*mass;
} Grid;
#define I(i,j) ((i) + (j)*(g->w+2))
#define Y(i,j) g->height[I(i,j)]
void func_80025D74_26974(u8 *actor) {
    Grid *g=FIELD(actor, Grid **, 0xd0);
    s32 x,y;
    for(y=1;y<g->h+1;y++) {
        for(x=1;x<g->w+1;x++) {
            Y(x,y) += g->vel[I(x,y)] * g->dt;
        }
    }
    for(y=1;y<g->h+1;y++) {
        for(x=1;x<g->w+1;x++) {
            if (!(x&1)) {
                g->acc[I(x,y)] = ((Y(x-1,y) + Y(x,y-1) + Y(x+1,y) +
                    Y(x-1,y+1) + Y(x,y+1) + Y(x+1,y+1) - 6.0f * Y(x,y)) /
                    g->mass[I(x,y)]) - g->vel[I(x,y)] * g->decay;
            } else {
                g->acc[I(x,y)] = ((Y(x-1,y-1) + Y(x,y-1) + Y(x+1,y-1) +
                    Y(x-1,y) + Y(x,y+1) + Y(x+1,y) - 6.0f * Y(x,y)) /
                    g->mass[I(x,y)]) - g->vel[I(x,y)] * g->decay;
            }
            g->vel[I(x,y)] += g->acc[I(x,y)]*g->dt;
        }
    }
}
