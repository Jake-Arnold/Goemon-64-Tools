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
typedef struct { u8 pad[3]; u8 channel; u8 gap[0xa8]; s8 active; } Voice;
extern Voice *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;
extern u8 D_8017EE0C_17FA0C;
extern s8 D_8017EE0D_17FA0D;

void func_8003C96C_3D56C(void) {
    u8 mask = *D_80178E04_179A04 & 1;
    D_80178E04_179A04++;
    if (mask) {
        if (D_80178E00_179A00->channel < D_8017EE0C_17FA0C)
            D_80178E00_179A00->active = 0;
        else D_80178E00_179A00->active = 1;
    } else if (D_8017EE0C_17FA0C != D_80178E00_179A00->channel)
        D_8017EE0D_17FA0D = 1;
}
