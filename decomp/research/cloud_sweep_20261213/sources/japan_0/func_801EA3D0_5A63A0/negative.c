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
M2C_UNK func_801E01C8_59C198(void *, M2C_UNK);      /* extern */
M2C_UNK func_801EA30C_5A62DC();                     /* extern */
extern void *D_8020152C_5BD4FC;
extern f32 D_8021023C_5CC20C;
extern f32 D_80210240_5CC210;
extern f32 D_80210244_5CC214;

void func_801EA3D0_5A63A0(void *arg0) {
    volatile u32 reject_control = 1;
    void *temp_v0;
    f32 extent;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    func_801EA30C_5A62DC();
    M2C_FIELD(D_8020152C_5BD4FC, s8 *, 0x64) = 1;
    M2C_FIELD(temp_v0, f32 *, 0x20) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x20) + D_8021023C_5CC20C);
    if (M2C_FIELD(temp_v0, f32 *, 0x20) <= D_80210240_5CC210) {
        extent = D_80210244_5CC214;
        M2C_FIELD(temp_v0, f32 *, 0x24) = extent;
        M2C_FIELD(temp_v0, f32 *, 0x1C) = extent;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x30) = 0;
        func_801E01C8_59C198(arg0, 0x2E);
    }
}
