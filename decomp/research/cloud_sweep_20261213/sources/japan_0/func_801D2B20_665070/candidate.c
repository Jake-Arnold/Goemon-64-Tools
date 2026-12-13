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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

void func_80038808_39408(s32);               /* extern */
M2C_UNK func_801D1C7C_6641CC(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_801D2AC8_665018(s32, s32);             /* extern */
extern s32 D_801E8E24_67B374;
extern s32 D_801E8E28_67B378;

void func_801D2B20_665070(u8 *arg0, s32 arg1) {
    u8 *temp_v0 = arg0 + 0x5C;

    D_801E8E24_67B374 = arg1;
    func_801D1C7C_6641CC(((s32 *)(temp_v0 + 0x1C))[D_801E8E28_67B378], 0x20, 0x20, 0x20, 0x60, 0);
    func_801D1C7C_6641CC(((s32 *)(temp_v0 + 0x1C))[D_801E8E24_67B374], 0, 0, 0xFF, 0x80, 1);
    func_801D2AC8_665018(M2C_FIELD(temp_v0, s32 *, 0x40), ((s32 *)(temp_v0 + 0x1C))[D_801E8E24_67B374]);
    D_801E8E28_67B378 = D_801E8E24_67B374;
    func_80038808_39408(0x2A6);
}
