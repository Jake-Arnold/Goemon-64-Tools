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

typedef struct { int a[9]; } Entry;
extern Entry *D_8016D43C_16E03C;
extern void *D_8016D430_16E030[];
extern void func_8000C3D0_CFD0(int, int, int, int, unsigned long long, int, int, int, int, int, int, int, int, int);

void func_8000BF48_CB48(int a, int b, int c, int d, int e, int f, int g) {
    Entry *w;
    int p, q, r;
    if (!D_8016D430_16E030[a]) {
        w = (Entry *)((unsigned char *)D_8016D43C_16E03C + 36 * f);
        p = w->a[2];
        q = w->a[3];
        r = w->a[4];
        func_8000C3D0_CFD0(a, w->a[0], w->a[1], q, 1ULL, b, c, d, e, p, q, r, f, g);
    }
}
