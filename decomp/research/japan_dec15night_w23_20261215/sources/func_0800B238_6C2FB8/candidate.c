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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

extern u8 func_8021B3BC_5D694C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern f32 D_0800C408_6C4188;
extern f32 D_0800C40C_6C418C;

void func_0800B238_6C2FB8(u8 *arg0, u8 *arg1) {
    f32 scale;
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    switch (temp_v0) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x318;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
        call_func_8021664C_5D1B1C(arg0, 4, 0x3DCCCCCD, 1);
        scale = D_0800C408_6C4188;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_0800C40C_6C418C;
        M2C_FIELD(arg1, u16 *, 0x16) = 0x300U;
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        return;
    case 2:
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x40);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) - 2.0f);
        
    case 1:
        return;
    }
}
