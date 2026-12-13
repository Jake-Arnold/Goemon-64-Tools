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
extern Voice *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;
extern u8 D_80172970_173570;
extern s8 D_80172971_173571;

void func_8003CCFC_3D8FC(void) {
    u8 mask = *D_801C172C_1C232C & 1;
    D_801C172C_1C232C++;
    if (mask) {
        if (D_801C1728_1C2328->channel < D_80172970_173570)
            D_801C1728_1C2328->active = 0;
        else D_801C1728_1C2328->active = 1;
    } else if (D_80172970_173570 != D_801C1728_1C2328->channel)
        D_80172971_173571 = 1;
}
