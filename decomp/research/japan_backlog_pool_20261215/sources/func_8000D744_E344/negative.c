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
void func_8000D744_E344(u8 *p) {
    f32 x, y;
    x = FIELD(p, s16 *, 0x3E) / 2 + FIELD(p, s16 *, 0x32);
    y = (FIELD(p, s16 *, 0x40) * FIELD(p, s16 *, 0x42)) / 2 + FIELD(p, s16 *, 0x38);
    FIELD(p, s16 *, 0x32) = x - FIELD(p, f32 *, 0x44) * (FIELD(p, s16 *, 0x3E) / 2);
    FIELD(p, s16 *, 0x34) = y - FIELD(p, f32 *, 0x44) * ((FIELD(p, s16 *, 0x40) * FIELD(p, s16 *, 0x42)) / 2);
}
