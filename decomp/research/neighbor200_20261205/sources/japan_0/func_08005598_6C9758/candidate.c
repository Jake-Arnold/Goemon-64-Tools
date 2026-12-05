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

extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *,s32,f32,s32))func_8021B3BC_5D694C)
extern f32 D_08008A4C_6CCC0C;
extern M2C_UNK func_0800562C_6C97EC;

void func_08005598_6C9758(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x23F;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    call_func_8021B3BC_5D694C(arg0, 0xE, 0.0199999996f, 0); sc=D_08008A4C_6CCC0C;
    M2C_FIELD(arg0, s8 *, 0x6C) = 5;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    call_func_80034E8C_35A8C(&func_0800562C_6C97EC);
}
