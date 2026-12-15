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

extern void func_80003D40_4940();
#define SIN(angle) ((f32 (*)(u16))func_80003D40_4940)(angle)
void func_080018E4_6EF144(void *a,void *b) {
    FIELD(b,u16 *,0x16) = (FIELD(b,u16 *,0x16) + 4) & 1023;
    switch (FIELD(a,u32 *,0xD0)) {
    case 0: case 1:
        FIELD(b,f32 *,8) = FIELD(a,f32 *,0xDC) + FIELD(a,u32 *,0xD4) * SIN(FIELD(a,u16 *,0xE4));
        break;
    case 2: case 3:
        FIELD(b,f32 *,0x10) = FIELD(a,f32 *,0xE0) + FIELD(a,u32 *,0xD4) * SIN(FIELD(a,u16 *,0xE4));
        break;
    }
    FIELD(a,u16 *,0xE4) = (FIELD(a,u16 *,0xE4) + FIELD(a,u32 *,0xD8)) & 1023;
}
