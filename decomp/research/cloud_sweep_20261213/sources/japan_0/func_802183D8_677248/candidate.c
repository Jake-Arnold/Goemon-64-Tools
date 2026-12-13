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

M2C_UNK func_800104B0_110B0(s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8021701C_675E8C(s32, s32, s32, s32);   /* extern */
M2C_UNK func_80217480_6762F0(s32, s32, s32, s32);   /* extern */
extern M2C_UNK D_80161DF8_1629F8;
extern s32 D_8021CB50_67B9C0;
extern s32 D_8021CB54_67B9C4;
extern s32 D_8021CB58_67B9C8;
extern s32 D_8021CB5C_67B9CC;
extern s32 D_8021CB6C_67B9DC;
extern s32 D_8021CB88_67B9F8;
extern s32 D_8021CBE0_67BA50;

void func_802183D8_677248(s32 arg0, s32 arg1, s32 arg2) {

    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0xF4) != 0) {
        func_800104B0_110B0(arg0, arg1, arg2, 0x18, 0x18, D_8021CB88_67B9F8, 0x18, 0);
    }
    func_80217480_6762F0(arg0, arg1 + 0x1A, arg2, M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0xFC));
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x108) != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x34, arg2, 0x18, 0x18, D_8021CB50_67B9C0, 0x20, 0);
    }
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0xF8) != 0) {
        func_800104B0_110B0(arg0, arg1, arg2 + 0x1E, 0x18, 0x18, D_8021CBE0_67BA50, 0x18, 0);
    }
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x104) != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x1A, arg2 + 0x1E, 0x18, 0x18, D_8021CB5C_67B9CC, 0x18, 0);
    }
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x10C) != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x34, arg2 + 0x1E, 0x18, 0x18, D_8021CB5C_67B9CC, 0, 0);
    }
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x110) != 0) {
        func_800104B0_110B0(arg0, arg1, arg2 + 0x3C, 0x18, 0x18, D_8021CB54_67B9C4, 0, 0);
        func_8021701C_675E8C(arg0, arg1 + 0xA, arg2 + 0x44, M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x110));
    }
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x118) != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x1A, arg2 + 0x3C, 0x18, 0x18, D_8021CB54_67B9C4, 0x18, 0);
        func_8021701C_675E8C(arg0, arg1 + 0x24, arg2 + 0x44, M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x118));
    }
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x114) != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x34, arg2 + 0x3C, 0x18, 0x18, D_8021CB58_67B9C8, 0, 0);
        func_8021701C_675E8C(arg0, arg1 + 0x3E, arg2 + 0x44, M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x114));
    }
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x260) >= 2) {
        func_800104B0_110B0(arg0, arg1, arg2 + 0x3C, 0x18, 0x18, D_8021CB6C_67B9DC, 0x18, 0);
    }
}
