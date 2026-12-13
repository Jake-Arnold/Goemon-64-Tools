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
#define NULL ((void *)0)
extern u8 func_08000AD8_6AFEE8[];
extern f32 D_8022A894_694274;
extern u8 func_08001070_6AE430[];
extern f32 D_8022A898_694278;
extern u8 func_08001AEC_6B0EFC[];
extern u8 func_08001EF0_6B1300[];
extern u8 func_0800221C_6C196C[];
extern f32 D_8022A89C_69427C;
extern u8 func_08002644_6B1A54[];
extern f32 D_8022A8A0_694280;
extern u8 func_08000490_6AC9E0[];
extern f32 D_8022A8A4_694284;
extern u8 func_08002B4C_6C229C[];
void func_80212A04_67C3E4(u8 *obj, s32 kind, f32 rate) {
    u8 *p = obj + 0x5C;
    u8 *child = M2C_FIELD(obj,u8 **,0x18);
    switch (kind) {
    case 0:
        p[1] = 1;
        M2C_FIELD(p,f32 *,4) = 0.5f;
        M2C_FIELD(child,u32 *,0x2C) = (u32)(func_08000AD8_6AFEE8 + 0x34) + 0x60000000;
        break;
    case 1:
        p[1] = 0;
        M2C_FIELD(p,f32 *,4) = D_8022A894_694274;
        M2C_FIELD(child,u32 *,0x2C) = (u32)(func_08001070_6AE430 + 0x98) + 0x60000000;
        break;
    case 2:
        p[1] = 0;
        M2C_FIELD(p,f32 *,4) = D_8022A898_694278;
        M2C_FIELD(child,u32 *,0x2C) = (u32)(func_08001AEC_6B0EFC + 0x24) + 0x60000000;
        break;
    case 3:
        p[1] = 1;
        M2C_FIELD(p,f32 *,4) = 0.25f;
        M2C_FIELD(child,u32 *,0x2C) = (u32)(func_08001EF0_6B1300 + 0x60) + 0x60000000;
        break;
    case 4:
        p[1] = 1;
        M2C_FIELD(p,f32 *,4) = 0.25f;
        M2C_FIELD(child,u32 *,0x2C) = (u32)(func_0800221C_6C196C + 0xA8) + 0x60000000;
        break;
    case 6:
        p[1] = 0;
        M2C_FIELD(p,f32 *,4) = D_8022A89C_69427C;
        M2C_FIELD(child,u32 *,0x2C) = (u32)(func_08002644_6B1A54 + 0xAC) + 0x60000000;
        break;
    case 7:
        p[1] = 1;
        M2C_FIELD(p,f32 *,4) = D_8022A8A0_694280;
        M2C_FIELD(child,u32 *,0x2C) = (u32)(func_08000490_6AC9E0 + 0x20) + 0x60000000;
        break;
    case 8:
        p[1] = 1;
        M2C_FIELD(p,f32 *,4) = D_8022A8A4_694284;
        M2C_FIELD(child,u32 *,0x2C) = (u32)(func_08002B4C_6C229C + 0x68) + 0x60000000;
        break;
    }
    M2C_FIELD(child,f32 *,0x70) = rate;
    M2C_FIELD(child,f32 *,0x28) = 0.0f;
}
