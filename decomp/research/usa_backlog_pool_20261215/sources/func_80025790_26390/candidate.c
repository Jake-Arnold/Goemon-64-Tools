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

typedef union { struct { u32 w0, w1; } words; u64 align; } Gfx;
typedef struct { u32 flags; u8 pad[32]; u8 r,g,b,a; u8 pad2[8]; u32 image; } Params;
#define EMIT(a,b) { Gfx *q = d++; q->words.w0 = (a); q->words.w1 = (b); }
#define BYTE(v,s) (((u32)(v)&0xffU)<<(s))
#define COLOR (BYTE(p->r,24) | BYTE(p->g,16) | BYTE(p->b,8) | BYTE(p->a,0))
void func_80025790_26390(Params *p,Gfx **out) {
    Gfx *d = *out;
    EMIT(0xba001402, 0);
    EMIT(0xfa000000, COLOR);
    EMIT(0xb6000000, 0xd3200);
    if (p->flags&1)
        EMIT(0xb7000000, 0x20205)
    else
        EMIT(0xb7000000, 0x20004);
    if (p->flags&0x40)
        EMIT(0xb900031d, 0x5045d8)
    else
        EMIT(0xb900031d, 0x552478);
    EMIT(0xbb000000,0);
    EMIT(0xfc327e64,0xfffff7fb);
    *out = d;
}
