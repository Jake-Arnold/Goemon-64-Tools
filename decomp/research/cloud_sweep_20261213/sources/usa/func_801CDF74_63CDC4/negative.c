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

typedef struct { u8 bytes[192]; } Slot;
typedef struct { u8 pad[0x3E0]; u32 used[4]; Slot slots[128]; } Pool;
Slot *func_801CDF74_63CDC4(void *obj) {
    Pool *pool = M2C_FIELD(obj, Pool **, 0xEC);
    u8 idx = 127;
    u8 group; u8 bit;
    u32 mask; s32 ready;
    do {
        --idx;
        group = idx >> 5;
        bit = idx & 31;
        ready=!!obj;
        mask = 1U << bit;
        if (ready) {}
        if (!(pool->used[group] & mask)) {
            pool->used[group] |= mask;
            return &pool->slots[idx];
        }
    } while (idx);
    return 0;
}
