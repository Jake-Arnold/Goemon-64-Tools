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
extern void func_8001D148_1DD48(f32*,f32*,f32*);
extern u16 func_801DACE0_596CB0(void *,s32,f32*,s32,s32);
extern void func_801DC81C_5987EC(void *,s32);
extern f32 D_80211FA0_5CDF70[];
extern f32 D_80211FBC_5CDF8C, D_80211FD8_5CDFA8;
u16 func_801DB6A8_597678(void *self,s32 arg){
    f32 delta[3];
    f32 transformed[3];
    u16 result;
#define limit (D_80211FD8_5CDFA8-D_80211FBC_5CDF8C)

    result=0;
    if(D_80211FBC_5CDF8C < D_80211FD8_5CDFA8){

       delta[0]=delta[1]=0.0f;
       delta[2]=(f32)(u32)M2C_FIELD(self,u16*,0xb4);
       if(delta[2]>limit) delta[2]=limit;
       func_8001D148_1DD48(delta,transformed,D_80211FA0_5CDF70);
       result=func_801DACE0_596CB0(self,arg,transformed,0,0);

       if(result) func_801DC81C_5987EC(self,arg);
    }
    return result;
}