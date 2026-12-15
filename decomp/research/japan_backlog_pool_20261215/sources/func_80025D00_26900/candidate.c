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

extern u8 D_3ADB2[];
extern u8 *g_system_ptr;
typedef struct {s16 x,y,z,r[5];} Vertex;
typedef struct {
 s32 mode,w,h;
 u8 pad[0x34];
 Vertex *verts[2];
 u8 etc[16];
 f32 *height;
} Grid;
void func_80025D00_26900(u8 *actor) {
 Grid *g=FIELD(actor,Grid **,0xd0);
 s32 x,y;
 Vertex *v;
 s32 i;
 i=(g->mode&0x400) ? *(s16 *)(g_system_ptr+(u32)D_3ADB2) : 0;
 v=g->verts[i];
 for(y=1;y<g->h+1;y++) {
    for(x=1;x<g->w+1;x++) {
        v->y=g->height[x+y*(g->w+2)];
        v++;
    }
 }
}
