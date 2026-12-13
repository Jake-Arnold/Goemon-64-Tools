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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
typedef struct { u32 status; u8 pad[0x36]; s16 volume; u8 gap[0xB]; s8 decay; } Voice;
extern Voice *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;

void func_8003B83C_3C43C(void) {
    u8 value = *D_801C172C_1C232C++;
    if (D_801C1728_1C2328->status >> 24)
        D_801C1728_1C2328->volume = value * (D_801C1728_1C2328->status / 0x1000000u);
    else D_801C1728_1C2328->volume = value << 7;
    D_801C1728_1C2328->decay = 0;
}
