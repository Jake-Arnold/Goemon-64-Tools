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
extern u8 func_8021DB00_5D9090[];
#define call_func_8021DB00_5D9090 ((void (*)(void *,s32,s32,s32,s32))func_8021DB00_5D9090)
extern f32 D_080089AC_6CCB6C;
extern M2C_UNK func_08000760_6C4920;

void func_080006CC_6C488C(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x82800320;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1FF;
    call_func_8021DB00_5D9090(arg0, 0x14, 0xA, 0xA, 0);
    call_func_8021BB8C_5D711C(arg0, 0); sc=D_080089AC_6CCB6C;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    call_func_80034E8C_35A8C(&func_08000760_6C4920);
}
