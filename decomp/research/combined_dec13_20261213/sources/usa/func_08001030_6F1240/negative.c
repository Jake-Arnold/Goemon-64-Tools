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

M2C_UNK func_8000F5F8_101F8(s32, s32, s32, s32, f32, f32);
M2C_UNK func_80034ED4_35AD4();
M2C_UNK func_80034EF8_35AF8();
M2C_UNK func_80038B98_39798();
M2C_UNK func_80216E1C_5D22EC();
M2C_UNK func_8021804C_5D351C();
M2C_UNK func_80218DA8_5D4278();
M2C_UNK func_80219E70_5D5340();
M2C_UNK func_8021A310_5D57E0();
extern s32 D_080032D0_6F34E0;
extern u8 D_080032F4_6F3504;

void func_08001030_6F1240(void *arg0, void *arg1) {
    s8 *temp_v0_2;
    s32 pad0;
    s32 pad1;


    switch (M2C_FIELD(arg0, u8 *, 0xD0)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02C007E0;
        ((M2C_UNK (*)())func_80216E1C_5D22EC)(arg0, 0);
        ((M2C_UNK (*)())func_80219E70_5D5340)(arg0, 0xA, 0);
        ((M2C_UNK (*)())func_80218DA8_5D4278)(arg0, 0x3E8, 0x64, 0);
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg1, s32 *, 0x30) | 0x40000000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 7;
        M2C_FIELD(arg0, s8 *, 0x75) = 0xA;
        ((M2C_UNK (*)())func_8021A310_5D57E0)(arg0);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x10EU;
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        break;
    case 1:
        temp_v0_2 = (s8 *)(((u32)arg0 + 0xD0) | 0U);
        if ((M2C_FIELD(temp_v0_2, u8 *, 1) == 0) && !(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
            ((M2C_UNK (*)(s32, s32, s32, s32, f32, f32))func_8000F5F8_101F8)(0x2A5, D_080032D0_6F34E0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 400.0f);
            M2C_FIELD(temp_v0_2, u8 *, 1) = 1U;
        }
        if (M2C_FIELD(arg0, s32 *, 0x68) & 0x200) {
            M2C_FIELD(temp_v0_2, u8 *, 0) = 2U;
        }
        if (M2C_FIELD(arg0, u16 *, 0x8A)-- < 0x78) {
            if ((M2C_FIELD(arg0, u16 *, 0x8A) % -2) <= 0) {
                M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~0x20);
            } else {
                M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x20);
            }
            if (M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
                ((M2C_UNK (*)())func_80034EF8_35AF8)(arg0);
            }
        }
        break;
    case 2:
        D_080032F4_6F3504 += 1;
        ((M2C_UNK (*)())func_80038B98_39798)(0x26D);
        ((M2C_UNK (*)())func_8021804C_5D351C)(arg0, 0);
        ((M2C_UNK (*)())func_80034ED4_35AD4)();
        break;
    }
}
