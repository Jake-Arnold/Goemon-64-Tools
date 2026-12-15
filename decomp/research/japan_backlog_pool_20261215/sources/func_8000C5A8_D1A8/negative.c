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

extern void *g_system_ptr;
extern void *D_8016D430_16E030[];
extern void func_80014704_15304(void *, void *);

void func_8000C5A8_D1A8(int arg0) {
    if (D_8016D430_16E030[arg0]) {
        void *item = (void *)D_8016D430_16E030[arg0];
        func_80014704_15304((unsigned char *)g_system_ptr + 0xC7FA0, item);
        D_8016D430_16E030[arg0] = 0;
    }
}
