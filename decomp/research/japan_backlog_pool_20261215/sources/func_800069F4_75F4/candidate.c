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

typedef struct { u32 w0, w1; } Cmd;
extern int D_8005B4B0_5C0B0;

void func_800069F4_75F4(Cmd **dl, float stride) {
    int i, x, step;
    Cmd *p;
    p = (*dl)++; p->w0 = 0xE7000000; p->w1 = 0;
    step = (int)stride;
    p = (*dl)++; p->w0 = 0xF7000000; p->w1 = 0x10001;
    for (i = 0; i <= D_8005B4B0_5C0B0; i++) {
        x = (step * i + 40);
        p = (*dl)++; p->w0 = 0xF6000000 | ((x & 1023) << 14) | 0x370; p->w1 = ((x & 1023) << 14) | 0x348;
    }
}
