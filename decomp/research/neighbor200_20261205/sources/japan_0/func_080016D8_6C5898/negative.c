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
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *,s32))func_8021BB68_5D70F8)
extern f32 D_080089C8_6CCB88;
extern M2C_UNK func_08001778_6C5938;

void func_080016D8_6C5898(void *arg0, void *arg1) {
    f32 sc;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1b8;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    call_func_8021BB68_5D70F8(arg0, 0); sc=D_080089C8_6CCB88;
    M2C_FIELD(arg1, f32 *, 0x24)=sc;
    M2C_FIELD(arg1, f32 *, 0x20)=sc;
    M2C_FIELD(arg1, f32 *, 0x1C)=sc;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 101.0f);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) - 140.0f);
    M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
    call_func_80034E8C_35A8C(&func_08001778_6C5938);
}
