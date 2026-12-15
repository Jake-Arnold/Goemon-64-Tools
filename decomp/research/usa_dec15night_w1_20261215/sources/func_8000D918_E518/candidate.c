typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
void func_8000D918_E518(u8 *p) {
    f32 x, y, dx, dy;
    x = FIELD(p, s16 *, 0x3E) / 2 + FIELD(p, s16 *, 0x36);
    y = (FIELD(p, s16 *, 0x40) * FIELD(p, s16 *, 0x42)) / 2 + FIELD(p, s16 *, 0x38);
    dx = (x - FIELD(p, s16 *, 0x3A)) * FIELD(p, f32 *, 0x44) + FIELD(p, s16 *, 0x3A);
    dy = (y - FIELD(p, s16 *, 0x3C)) * FIELD(p, f32 *, 0x44) + FIELD(p, s16 *, 0x3C);
    FIELD(p, s16 *, 0x32) = dx - FIELD(p, f32 *, 0x44) * (FIELD(p, s16 *, 0x3E) / 2);
    FIELD(p, s16 *, 0x34) = dy - FIELD(p, f32 *, 0x44) * ((FIELD(p, s16 *, 0x40) * FIELD(p, s16 *, 0x42)) / 2);
}
