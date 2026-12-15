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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((u8 *)0)
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern M2C_UNK D_08007C30_6CBDF0;

extern M2C_UNK func_08004550_6C8710;

void func_0800447C_6C863C(u8 *arg0, u8 *arg1) {
    extern f32 D_08008A18_6CCBD8;
    f32 scaleLocal = D_08008A18_6CCBD8;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_08007C30_6CBDF0 | 0x20000000);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) scaleLocal;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) scaleLocal;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) scaleLocal;
    M2C_FIELD(arg0, s16 *, 0x8A) = (s16) M2C_FIELD(arg0, u8 *, 0xD2);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        M2C_FIELD(arg1, f32 *, 8) = -40.0f;
        M2C_FIELD(arg1, s16 *, 0x14) = 0x4B;
        M2C_FIELD(arg1, f32 *, 0xC) = 18.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = -190.0f;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 1) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0x4B;
        M2C_FIELD(arg1, f32 *, 8) = -40.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = 5.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = -190.0f;
    }
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08004550_6C8710);
}
