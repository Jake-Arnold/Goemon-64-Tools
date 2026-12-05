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

extern void func_801F32D8_5AF2A8(void *,void *,void *);
extern void func_801F354C_5AF51C(void *,int,float,float,float);
extern void func_801F2BD4_5AEBA4(void *);
void func_801F2B74_5AEB44(u8 *p,int arg) {
    u8 *child = *(u8 **)(p+0x5c);
    void *parent = *(void **)(p+0x18);
    void *x = *(void **)(child+0x18);
    func_801F32D8_5AF2A8(x,parent,p);
    func_801F354C_5AF51C(x,arg,-46.0f,0.0f,40.0f);
    func_801F2BD4_5AEBA4(p);
}
