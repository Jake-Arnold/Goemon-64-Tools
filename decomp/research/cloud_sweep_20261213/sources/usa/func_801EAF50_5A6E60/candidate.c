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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
extern s32 func_801CF51C_58B42C(void *,f32,f32,f32);
extern void func_80033898_34498(s32,u16,s32,s32,s32,s32);
extern u8 *D_801FC628_5B8538;
u16 func_801EAF50_5A6E60(void *self,s32 a,s32 b,s32 c) {
    f32 *pt;
    f32 *base;
    u16 angle;
    f32 x,y,z;
    pt=M2C_FIELD(self,f32**,24);
    base=(f32*)(M2C_FIELD(D_801FC628_5B8538,u32*,44)&0x8FFFFFFE);
    if(!base) return 0;
    x=base[3]-base[0];
    y=base[4]-base[1];
    z=base[5]-base[2];
    angle=func_801CF51C_58B42C(self,pt[2]-x,pt[3]-y,pt[4]-z);
    func_80033898_34498(0,angle,0,a,b,c);
    return angle;
}