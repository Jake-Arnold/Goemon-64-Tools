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
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

extern s32 func_802192B4_5D4784(s32);
extern void func_80216E1C_5D22EC(void *, s32);
extern void func_8003521C_35E1C(void *);
extern u8 func_08003938_6ECA88[];

extern f32 D_080057EC_6EE93C;
void func_08003818_6EC968(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0,u32 *,0x60) = 0x80000021;
    M2C_FIELD(arg0,u32 *,0x64) = 0x4000;
    M2C_FIELD(arg0,s8 *,0x6c) = 0;
    switch (((s32 (*)(s32))func_802192B4_5D4784)(5)) {
    case 0: ((void (*)(void *,s32))func_80216E1C_5D22EC)(arg0,0); break;
    case 1: ((void (*)(void *,s32))func_80216E1C_5D22EC)(arg0,1); break;
    case 2: ((void (*)(void *,s32))func_80216E1C_5D22EC)(arg0,2); break;
    case 3: ((void (*)(void *,s32))func_80216E1C_5D22EC)(arg0,3); break;
    case 4: ((void (*)(void *,s32))func_80216E1C_5D22EC)(arg0,4); break;
    }
    scale = D_080057EC_6EE93C;
    if (scale) {}
    M2C_FIELD(arg1,f32 *,0x24) = scale;
    M2C_FIELD(arg1,f32 *,0x20) = scale;
    M2C_FIELD(arg1,f32 *,0x1C) = scale;
    ((void (*)(void *))func_8003521C_35E1C)(func_08003938_6ECA88);
}
