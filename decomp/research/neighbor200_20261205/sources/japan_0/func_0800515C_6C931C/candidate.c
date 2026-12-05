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


extern u8 func_80023CF8_248F8[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_80038808_39408[];
extern u8 func_080051FC_6C93BC[];

void func_0800515C_6C931C(void *arg0, void *arg1) {
    u16 var_v0;

    M2C_FIELD(arg1, u16 *, 0x16) = (M2C_FIELD(arg1, u16 *, 0x16) + 0x20) & 0x3FF;
    var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    if (var_v0 == 0x14) {
        ((void (*)(s32))func_80023CF8_248F8)(0x135);
        var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    }
    M2C_FIELD(arg0, u16 *, 0x8A) = var_v0 - 1;
    if (var_v0 == 0) {
        ((void (*)(s32))func_80038808_39408)(0x12D);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02A007E1;
        M2C_FIELD(arg0, s8 *, 0x75) = 0xA;
        ((void (*)(void *))func_80034E8C_35A8C)(func_080051FC_6C93BC);
    }
}
