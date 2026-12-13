typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
extern s32 func_80038D14_39914(void);
extern s32 func_80038D3C_3993C(void);
extern s32 func_80038BC8_397C8(u16);
void func_801F9E18_5B5D28(u16 arg0,u16 arg1) {
    if(arg0 & 0x8000) func_80038D14_39914();
    else if(arg1 & 0x8000) func_80038D3C_3993C();
    if(arg0 & 0xff) func_80038BC8_397C8(arg0 & 0xff);
}
