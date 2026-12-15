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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

typedef struct Entry {
    s32 field0;
    s16 mode, key, x, y, limit, tick, wait, phase;
    f32 width, height, ratio, dx, dy;
    s16 offx, offy;
    s32 pad;
    u64 flags;
    u8 other[0xB8-0x38];
} Entry;
extern u8 *D_8016D430_16E030[];
void func_8000CF4C_DB4C(s32 slot, s32 pos, s32 arg2, u64 flags, s32 key, s32 x, s32 y, f32 scale) {
    Entry *e;
    if (D_8016D430_16E030[slot]) {
        e = (Entry *)(D_8016D430_16E030[slot] + pos * 0xB8 + 0x198);
        e->mode = 2;
        e->field0 = arg2;
        e->flags = flags;
        e->key = key;
        e->x = x + 6;
        e->y = y + 12;
        e->width = scale;
        e->height = scale;
        e->limit = 10;
        e->tick = 0;
        e->wait = 0;
        e->phase = 0;
        e->offx = 0;
        e->offy = 0;
        e->ratio = 1.0f;
        e->dx = 0.0f;
        e->dy = 0.0f;
    }
}
