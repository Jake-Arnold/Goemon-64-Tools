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

M2C_UNK func_80038808_39408(M2C_UNK);               /* extern */
extern f64 D_801F46F0_662BE0;

void func_801D6D04_6451F4(void *arg0, void *arg1) {
f32 a=M2C_FIELD(arg1, f32 *, 0x324);f32 b=M2C_FIELD(arg0, f32 *, 0x64);a+=D_801F46F0_662BE0;if(a<=b) {
        M2C_FIELD(arg0, s8 *, 0x9E) = 1;
        M2C_FIELD(arg0, s8 *, 0xA2) = 0x3C;
        func_80038808_39408(8);
    }
}
