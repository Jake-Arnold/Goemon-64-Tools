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

extern u8 func_08001228_6B3168[];
extern u8 func_0800127C_6B8FFC[];
void func_80215644_69CD44(u8 *actor,s32 mode,f32 factor) {
    u8 *state = actor + 0x5C;
    u8 *view = *(u8 **)(actor+0x18);
    switch(mode) {
        case 0:
            *(s32 *)(state+4)=0;
            *(f32 *)(state+8)=0.0f;
            *(u32 *)(view+0x2C)=(u32)(func_08001228_6B3168+0x14)+0x60000000;
            break;
        case 1:
            *(s32 *)(state+4)=0;
            *(f32 *)(state+8)=0.0f;
            *(u32 *)(view+0x2C)=(u32)(func_0800127C_6B8FFC+0xC)+0x60000000;
            break;
    }
    *(f32 *)(view+0x70)=factor;
    *(f32 *)(view+0x28)=0.0f;
}
