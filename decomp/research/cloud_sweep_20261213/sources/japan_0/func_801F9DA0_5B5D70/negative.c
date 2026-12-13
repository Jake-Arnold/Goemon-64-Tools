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
s32 func_80029A88_2A688(f32, f32, f32);             /* extern */
M2C_UNK func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *); /* extern */

s32 func_801F9DA0_5B5D70(void *arg0) {
    f32 p[3];
    p[0] = 0.0f;
    p[1] = 4.0f;
    p[2] = 14.0f;
    func_80033510_34110(M2C_FIELD(arg0, u16 *, 0x14), M2C_FIELD(arg0, u16 *, 0x16), M2C_FIELD(arg0, u16 *, 0x18), &p[0], &p[1], &p[2]);
    p[0] += M2C_FIELD(arg0, f32 *, 8);
    p[1] += M2C_FIELD(arg0, f32 *, 0xC);
    p[2] += M2C_FIELD(arg0, f32 *, 0x10);
    return func_80029A88_2A688(p[0], p[1], p[2]) == 0x7FFE;
}
