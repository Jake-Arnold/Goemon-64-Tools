/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern s32 D_80212010_5CDFE0[]; extern char D_80209A88_5C5A58[];
extern void func_801F376C_5AF73C(void *,void *,int,void *);
void func_801F0A44_5ACA14(u8 *p, u8 *q) {
    u8 *child = *(void **)(p + 0x18);
    func_801F376C_5AF73C(child,D_80209A88_5C5A58,3,p+0xa4);
    *(s32 *)((u8 *)child+0x40) = D_80212010_5CDFE0[q[0x90]];
}
