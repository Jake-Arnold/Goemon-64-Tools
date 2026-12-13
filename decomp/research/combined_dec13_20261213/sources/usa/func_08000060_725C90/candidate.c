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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern void func_8000B824_C424();
extern void func_8000F5F8_101F8(M2C_UNK, s32, s32, s32, f32, f32);
extern void func_80024038_24C38(M2C_UNK);
extern void func_80034ED4_35AD4();
extern void func_8003D310_3DF10(M2C_UNK);
extern s32 func_8003F1D8_3FDD8();
extern void func_80216E1C_5D22EC(void *, M2C_UNK);
extern void func_8021804C_5D351C(void *, M2C_UNK);
extern void func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
extern void func_8021A22C_5D56FC(void *);
extern void func_8021A310_5D57E0(void *);
extern s32 D_08000860_726490;

void func_08000060_725C90(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0 + 0xD0;
    switch (M2C_FIELD(arg0, u8 *, 0xD0)) {
        case 0:
        M2C_FIELD(arg0, u16 *, 0x5C) = M2C_FIELD(arg0, u16 *, 0x5E) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02C007E0;
        M2C_FIELD(arg0, s8 *, 0x4C) = 8;
        ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 2);
        ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0x1F4, 0x32, 0);
        ((void (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 8, 0);
        ((void (*)(void *))func_8021A310_5D57E0)(arg0);
        M2C_FIELD(arg0, u8 *, 0xD0) = 1;
        break;
        case 1:
            if ((M2C_FIELD(p, u8 *, 1) == 0) && !(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
                ((void (*)(M2C_UNK, s32, s32, s32, f32, f32))func_8000F5F8_101F8)(0x2A5, D_08000860_726490, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 400.0f);
                M2C_FIELD(p, s8 *, 1) = 1;
            }
            if (M2C_FIELD(arg0, s32 *, 0x68) & 0x200) {
                ((void (*)(M2C_UNK))func_8003D310_3DF10)(0x65);
                ((void (*)(void *))func_8021A22C_5D56FC)(arg0);
                ((void (*)(void *, M2C_UNK))func_8021804C_5D351C)(arg0, 0);
                ((void (*)(M2C_UNK))func_80024038_24C38)(0xE0);
                M2C_FIELD(arg0, s32 *, 0x60) = 0;
                M2C_FIELD(p, s8 *, 0) = 2;
                return;
            }
            return;
        case 2:
            if (((s32 (*)())func_8003F1D8_3FDD8)() == 0) {
                ((void (*)())func_8000B824_C424)();
                ((void (*)())func_80034ED4_35AD4)();
            }
            break;
    }
}
