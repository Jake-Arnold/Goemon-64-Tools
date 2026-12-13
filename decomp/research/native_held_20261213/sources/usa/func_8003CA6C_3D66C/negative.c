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
extern Voice *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;

void func_8003CA6C_3D66C(void) {
    u8 n = *D_801C172C_1C232C++;
    D_801C1728_1C2328->other++;
    if (!n || n != D_801C1728_1C2328->other) {
        D_801C1728_1C2328->shift += (s8)*D_801C172C_1C232C;
        D_801C172C_1C232C++;
        D_801C1728_1C2328->pitch += (s8)*D_801C172C_1C232C * 4;
        D_801C172C_1C232C++;
        D_801C172C_1C232C = D_801C1728_1C2328->repeat;
    } else {
        D_801C1728_1C2328->shift = 0;
        D_801C1728_1C2328->pitch = D_801C1728_1C2328->shift;
        D_801C172C_1C232C += 2;
    }
}
