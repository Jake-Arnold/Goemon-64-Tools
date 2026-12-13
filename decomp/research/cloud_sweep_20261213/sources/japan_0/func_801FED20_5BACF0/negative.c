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
extern s32 func_80038984_39584(void);
extern s32 func_800389AC_395AC(void);
extern s32 func_80038838_39438(u16);
void func_801FED20_5BACF0(u16 arg0,u16 arg1) {
    volatile u32 reject_control = 1;
    if(arg0 & 0x8000) func_80038984_39584();
    else if(arg1 & 0x8000) func_800389AC_395AC();
    if(arg0 & 0xff) func_80038838_39438(arg0 & 0xff);
}
