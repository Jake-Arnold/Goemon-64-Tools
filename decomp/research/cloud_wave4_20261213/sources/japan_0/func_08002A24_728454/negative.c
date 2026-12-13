typedef unsigned int u32;
typedef struct { u32 hi,lo; } Gfx;
typedef struct { char pad[5]; unsigned char state; char pad6[0x7a]; Gfx display[3]; } Model;
typedef struct { char pad[0x18]; Model *obj; } Entry;
extern void osWritebackDCache(void *, int);
extern Gfx D_8023C6E0_5F7C70[];

Gfx *func_08002A24_728454(Entry *e, int a,int r,int g,int b) {
    Gfx *p, *start;
    int unused;
    Model *m=e->obj;
    m->state = 7;
    p=start=m->display;
    {Gfx *q=p++; q->hi=0x06000000; q->lo=(u32)D_8023C6E0_5F7C70;}
    {Gfx *q=p++; q->hi=0xfb000000; q->lo=((r&255)<<24)|((g&255)<<16)|((b&255)<<8)|(a&0xfe);}
    {Gfx *q=p++; q->hi=0xb8000000; q->lo=0;}
    ((void(*)(void *,int))&osWritebackDCache)(start,(int)start-(int)p);
    return start;
}
