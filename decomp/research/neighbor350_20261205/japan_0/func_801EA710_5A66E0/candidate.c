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

typedef struct { s32 w[38]; } Pose;
M2C_UNK func_801EA7A0_5A6770(Pose *, void *, s32, s32); /* extern */

void func_801EA710_5A66E0(void *arg0, s32 arg1, s32 arg2) {
    Pose *pose;
    Pose sp24;
    void *child;
    void *linked;
    pose=M2C_FIELD(arg0,Pose**,0x18);
    sp24=*pose;
    child=M2C_FIELD(M2C_FIELD(arg0,void**,0x5C),void**,0x8C);
    if(child && arg1 && arg2) {
        linked=M2C_FIELD(child,void**,0x18);
        func_801EA7A0_5A6770(&sp24,linked,arg1,arg2);
    }
}
