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

void func_80034E8C_35A8C(void *);
void func_8021BB8C_5D711C(void *, s32);
s32 func_8021E024_5D95B4(s32);
void *func_8021EFDC_5DA56C(void *, s32, s32, s32, s32);
void func_80223EC4_5DF454(void *, f32, s32, s32);
void func_08000E24_6EE684(void *, s32);

typedef struct { u8 leading[0x14]; u16 rx,ry,rz; } Rotated;
void func_08000C74_6EE4D4(u8 *arg0, Rotated *arg1) {
    s32 pad[2]; /* original stack extent; purpose unknown */
    s32 sp34;
    f32 temp_f0;
    s32 temp_s0;

    M2C_FIELD(arg0, u8 *, 0xD0) = 0xFFU;
    arg1->rx = arg1->ry = arg1->rz = 0;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((u32)((void *(*)(void *, s32, s32, s32, s32))(u32)&func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0, 0, 0) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02C007E0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0xF;
    ((void (*)(void *, s32))(u32)&func_8021BB8C_5D711C)(arg0, 0);
    M2C_FIELD(arg1, f32 *, 0x1C) += M2C_FIELD(arg1, f32 *, 0x1C) * (f32) ((s32 (*)(s32))(u32)&func_8021E024_5D95B4)(3);
    M2C_FIELD(arg1, f32 *, 0x20) += M2C_FIELD(arg1, f32 *, 0x1C) * (f32) ((s32 (*)(s32))(u32)&func_8021E024_5D95B4)(3);
    M2C_FIELD(arg1, f32 *, 0x24) += M2C_FIELD(arg1, f32 *, 0x1C) * (f32) ((s32 (*)(s32))(u32)&func_8021E024_5D95B4)(3);
    temp_s0 = ((s32 (*)(s32))(u32)&func_8021E024_5D95B4)(0xA);
    sp34 = ((s32 (*)(s32))(u32)&func_8021E024_5D95B4)(0x1FF);
    ((void (*)(void *, f32, s32, s32))(u32)&func_80223EC4_5DF454)(arg0, (f32) (((f64) (f32) temp_s0 / 10.0) + 3.0), (0x400 - sp34) & 0xFFFF, ((s32 (*)(s32))(u32)&func_8021E024_5D95B4)(0x3FF) & 0xFFFF);
    ((void (*)(void *))(u32)&func_80034E8C_35A8C)(&func_08000E24_6EE684);
}
