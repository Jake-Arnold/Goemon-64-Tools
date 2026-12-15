typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

extern u8 g_system[];
extern f64 D_80210248_5CC218;

s32 func_801EA55C_5A652C(u8 *arg0) {
    f32 val = FIELD(arg0, f32 *, 0xA4);
    f32 magnitude;
    if (val < 0.0f) magnitude = -val; else magnitude = val;
    return magnitude < D_80210248_5CC218 &&
        ((FIELD(g_system, u16 *,0x3B0DC) & 0x8000) ||
         (FIELD(g_system + arg0[0x90]*0x18, u16 *,0x3B0F4) & 0x8000)) &&
        !(FIELD(FIELD(arg0,u8 **,0x5C),u8 *,0x18) & 1);
}
