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
#define NULL ((void *)0)
M2C_UNK func_800106F0_112F0(s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_802121FC_6711AC(s32, s32, s32, s32);   /* extern */
M2C_UNK func_80212660_671610(s32, s32, s32, s32);   /* extern */
extern M2C_UNK D_8015C608_15D208;
extern s32 D_80217F10_676EC0;
extern s32 D_80217F14_676EC4;
extern s32 D_80217F18_676EC8;
extern s32 D_80217F1C_676ECC;
extern s32 D_80217F2C_676EDC;
extern s32 D_80217F48_676EF8;
extern s32 D_80217FA0_676F50;

void func_802135B8_672568(s32 arg0, s32 arg1, s32 arg2) {

    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0xF4) != 0) {
        func_800106F0_112F0(arg0, arg1, arg2, 0x18, 0x18, D_80217F48_676EF8, 0x18, 0);
    }
    func_80212660_671610(arg0, arg1 + 0x1A, arg2, M2C_FIELD(&D_8015C608_15D208, s32 *, 0xFC));
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x108) != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x34, arg2, 0x18, 0x18, D_80217F10_676EC0, 0x20, 0);
    }
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0xF8) != 0) {
        func_800106F0_112F0(arg0, arg1, arg2 + 0x1E, 0x18, 0x18, D_80217FA0_676F50, 0x18, 0);
    }
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x104) != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x1A, arg2 + 0x1E, 0x18, 0x18, D_80217F1C_676ECC, 0x18, 0);
    }
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x10C) != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x34, arg2 + 0x1E, 0x18, 0x18, D_80217F1C_676ECC, 0, 0);
    }
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x110) != 0) {
        func_800106F0_112F0(arg0, arg1, arg2 + 0x3C, 0x18, 0x18, D_80217F14_676EC4, 0, 0);
        func_802121FC_6711AC(arg0, arg1 + 0xA, arg2 + 0x44, M2C_FIELD(&D_8015C608_15D208, s32 *, 0x110));
    }
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x118) != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x1A, arg2 + 0x3C, 0x18, 0x18, D_80217F14_676EC4, 0x18, 0);
        func_802121FC_6711AC(arg0, arg1 + 0x24, arg2 + 0x44, M2C_FIELD(&D_8015C608_15D208, s32 *, 0x118));
    }
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x114) != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x34, arg2 + 0x3C, 0x18, 0x18, D_80217F18_676EC8, 0, 0);
        func_802121FC_6711AC(arg0, arg1 + 0x3E, arg2 + 0x44, M2C_FIELD(&D_8015C608_15D208, s32 *, 0x114));
    }
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0x260) >= 2) {
        func_800106F0_112F0(arg0, arg1, arg2 + 0x3C, 0x18, 0x18, D_80217F2C_676EDC, 0x18, 0);
    }
}
