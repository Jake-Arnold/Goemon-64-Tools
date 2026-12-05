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

extern void func_8001D694_1E294(void *,void *,s32,u16,s32);
void func_801F34FC_5AF4CC(u8 *obj, f32 x, f32 y, f32 z, u16 id) {
    f32 v[3];
    v[0] = x; v[1] = y; v[2] = z;
    func_8001D694_1E294(obj+0x14,&v,0,id,0);
}
