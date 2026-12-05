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
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *,s32))func_8021BB8C_5D711C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((void (*)(void *,s32,s32,s32))func_8021DB18_5D90A8)
extern f32 D_080089A0_6CCB60;
extern M2C_UNK func_0800028C_6C444C;

void func_080001F0_6C43B0(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006e0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x200;
    call_func_8021BB8C_5D711C(arg0, 0); sc=D_080089A0_6CCB60;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    call_func_8021DB18_5D90A8(arg0, 0x1E, 0x1E, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    call_func_80034E8C_35A8C(&func_0800028C_6C444C);
}
