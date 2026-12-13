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
typedef struct { u8 pad[0x32]; s16 dt; s16 pitch; u8 gap[10]; s16 offset; s16 shift; u8 gap2[26]; u8 count; u8 gap3; u8 *mark; u8 other; u8 gap4[3]; u8 *repeat; } Voice;
extern Voice *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;

void func_8003C6DC_3D2DC(void) {
    u8 n = *D_80178E04_179A04++;
    D_80178E00_179A00->other++;
    if (!n || n != D_80178E00_179A00->other) {
        D_80178E00_179A00->shift += (s8)*D_80178E04_179A04;
        D_80178E04_179A04++;
        D_80178E00_179A00->pitch += (s8)*D_80178E04_179A04 * 8;
        D_80178E04_179A04++;
        D_80178E04_179A04 = D_80178E00_179A00->repeat;
    } else {
        D_80178E00_179A00->shift = 0;
        D_80178E00_179A00->pitch = D_80178E00_179A00->shift;
        D_80178E04_179A04 += 2;
    }
}
