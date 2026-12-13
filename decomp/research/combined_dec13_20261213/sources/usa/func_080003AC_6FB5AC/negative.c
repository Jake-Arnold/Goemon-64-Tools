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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern float func_80003E10_4A10(unsigned short);
extern float func_80003EA0_4AA0(unsigned short);
void func_080003AC_6FB5AC(void*a,void*b){
    M2C_FIELD(b,f32*,12)=M2C_FIELD(a,s16*,0xCA)+M2C_FIELD(a,u16*,0xD8)*((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(a,u16*,0xDA));
    M2C_FIELD(b,f32*,8)=M2C_FIELD(a,s16*,0xC8)+M2C_FIELD(a,u16*,0xD8)*((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(a,u16*,0xDA));
    M2C_FIELD(a,u16*,0xDA)+=0xc;
}
