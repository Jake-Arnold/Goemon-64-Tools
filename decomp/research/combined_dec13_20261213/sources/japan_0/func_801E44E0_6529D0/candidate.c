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




extern void func_80034F5C_35B5C(void *);
extern void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern u8 _L08000E90_6B4D90[];
extern u8 func_801E4574_652A64[];

void func_801E44E0_6529D0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x2C) = (void *) ((u32) _L08000E90_6B4D90 + 0x40000000);
    M2C_FIELD(arg1, u8 **, 0x30) = D_801F3B48_662038;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    func_801EDAA8_65BF98(arg0, 0x3F, 250.0f, 440.0f, 20.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801E4574_652A64);
}
