typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((s32 (*)(s32 *, u8 *))func_8003521C_35E1C)
extern f32 D_08002574_710624;
extern s32 func_80025B38_26738;

void func_08001CE4_70FD94(u8 *arg0, s32 arg1) {
    u8 *base = FIELD(arg0, u8 **, 0xD0);
    f32 value = D_08002574_710624;
#define X FIELD(base,s32 *,4)
#define Y FIELD(base,s32 *,8)
#define HEIGHT FIELD(base,f32 **,0x5C)
    HEIGHT[X/2 + Y/2*(X+2)] = value;
    HEIGHT[X/2 + (Y/2+1)*(X+2)] = value;
    HEIGHT[X/2 + Y/2*(X+2)+1] = value;
    HEIGHT[X/2 + (Y/2+1)*(X+2)+1] = value;
    call_func_8003521C_35E1C(&func_80025B38_26738, arg0);
}
