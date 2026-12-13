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

M2C_UNK func_8000F3B8_FFB8(s32, s32, s32, s32, f32, f32);
M2C_UNK func_80034B44_35744();
M2C_UNK func_80034B68_35768();
M2C_UNK func_80038808_39408();
M2C_UNK func_8021BB8C_5D711C();
M2C_UNK func_8021CDBC_5D834C();
M2C_UNK func_8021DB18_5D90A8();
M2C_UNK func_8021EBE0_5DA170();
M2C_UNK func_8021F080_5DA610();
extern s32 D_08003270_6F7B90;
extern u8 D_08003294_6F7BB4;

void func_08001030_6F5950(void *arg0, void *arg1) {
    s8 *temp_v0_2;
    /* These two local slots preserve the original 0x40-byte frame. */
    s32 pad0;
    s32 pad1;

    switch (M2C_FIELD(arg0, u8 *, 0xD0)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02C007E0;
        ((M2C_UNK (*)())func_8021BB8C_5D711C)(arg0, 0);
        ((M2C_UNK (*)())func_8021EBE0_5DA170)(arg0, 0xA, 0);
        ((M2C_UNK (*)())func_8021DB18_5D90A8)(arg0, 0x3E8, 0x64, 0);
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg1, s32 *, 0x30) | 0x40000000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 7;
        M2C_FIELD(arg0, s8 *, 0x75) = 0xA;
        ((M2C_UNK (*)())func_8021F080_5DA610)(arg0);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x10EU;
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        break;
    case 1:
        temp_v0_2 = (s8 *)(((u32)arg0 + 0xD0) | 0U);
        if ((M2C_FIELD(temp_v0_2, u8 *, 1) == 0) && !(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
            ((M2C_UNK (*)(s32, s32, s32, s32, f32, f32))func_8000F3B8_FFB8)(0x2A4, D_08003270_6F7B90, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 400.0f);
            M2C_FIELD(temp_v0_2, u8 *, 1) = 1U;
        }
        if (M2C_FIELD(arg0, s32 *, 0x68) & 0x200) {
            M2C_FIELD(temp_v0_2, u8 *, 0) = 2U;
        }
        if (M2C_FIELD(arg0, u16 *, 0x8A)-- < 0x78) {
            if ((M2C_FIELD(arg0, u16 *, 0x8A) % 2) <= 0) {
                M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~0x20);
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x20);
            }
            if (M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
                ((M2C_UNK (*)())func_80034B68_35768)(arg0);
            }
        }
        break;
    case 2:
        D_08003294_6F7BB4 += 1;
        ((M2C_UNK (*)())func_80038808_39408)(0x26C);
        ((M2C_UNK (*)())func_8021CDBC_5D834C)(arg0, 0);
        ((M2C_UNK (*)())func_80034B44_35744)();
        break;
    }
}
