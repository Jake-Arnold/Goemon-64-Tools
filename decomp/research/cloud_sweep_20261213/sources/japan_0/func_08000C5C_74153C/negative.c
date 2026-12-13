typedef unsigned int u32;
typedef struct { u32 hi,lo; } Gfx;
typedef struct { char pad[5]; unsigned char state; char pad6[0x7a]; Gfx display[3]; } Model;
typedef struct { char pad[0x18]; Model *obj; } Entry;
extern char osWritebackDCache;
extern Gfx D_80073400_74000[];

Gfx *func_08000C5C_74153C(Entry *e, int r,int g,int b,int a) {
    Gfx *start, *p;
    start=p=e->obj->display;
    {Gfx *q=p++; q->hi=0x06000000; q->lo=(u32)D_80073400_74000;}
    {Gfx *q=p++; q->hi=0xfb000000; q->lo=((r&255)<<24)|((g&255)<<16)|((b&255)<<8)|(a&254);}
    {Gfx *q=p++; q->hi=0xb8000000; q->lo=0;}
    ((void(*)(void *,int))&osWritebackDCache)(start,(int)start-(int)p);
    return start;
}
