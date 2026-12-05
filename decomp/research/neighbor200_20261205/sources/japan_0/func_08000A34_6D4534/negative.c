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

extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((void (*)(void *,s32))func_8021E548_5D9AD8)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)

void func_08000A34_6D4534(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    call_func_8021E548_5D9AD8(arg0,8);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 2);
    if (!temp_v0) {
        call_func_8021FE0C_5DB39C(arg0, 0, 1);
    }
}
