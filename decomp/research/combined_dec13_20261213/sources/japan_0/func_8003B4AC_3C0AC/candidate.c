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
extern Voice *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;

void func_8003B4AC_3C0AC(void) {
    u8 value = *D_80178E04_179A04++;
    if (D_80178E00_179A00->status >> 24)
        D_80178E00_179A00->volume = value * (D_80178E00_179A00->status / 0x1000000u);
    else D_80178E00_179A00->volume = value << 8;
    D_80178E00_179A00->decay = 0;
}
