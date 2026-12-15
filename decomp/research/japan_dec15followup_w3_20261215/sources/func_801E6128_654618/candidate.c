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
#define NULL ((void *)0)
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
typedef struct { u32 w0, w1; } Gfx;
extern Gfx D_801F3F08_6623F8[];
#define C(i) M2C_FIELD(node,u8*,i)
void func_801E6128_654618(s32 arg0, u8 *node) {
    f32 f;
    u8 a,b;
    Gfx *p;

    while (node) {
        f = M2C_FIELD(node, f32 *, 0x28) - 7.0f;
        if (f >= 0.0f) {
            f /= 7.0f;
            a = 256-C(0x8F); a = (u8)(u32)(a * f);
            b = 256-C(0x93); b = (u8)(u32)(b * f);
            p = (Gfx *)(M2C_FIELD(node,u32 *,0x30) & 0x8FFFFFFF);
            { Gfx *g=p++; g->w0=0x06000000; g->w1=(u32)D_801F3F08_6623F8; }
            { Gfx *g=p++; g->w0=0xFA000000; g->w1=(((u32)C(0x8C) & 255)<<24) | (((u32)C(0x8D) & 255)<<16) | (((u32)C(0x8E) & 255)<<8) | ((C(0x8F) + a) & 255); }
            { Gfx *g=p++; g->w0=0xFB000000; g->w1=(((u32)C(0x90) & 255)<<24) | (((u32)C(0x91) & 255)<<16) | (((u32)C(0x92) & 255)<<8) | ((C(0x93) + b) & 255); }
            { Gfx *g=p++; g->w0=0xB8000000; g->w1=0; }
        }
        node = M2C_FIELD(node,u8**,0);
    }
}
