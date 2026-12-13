typedef signed char s8;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_800104B0_110B0(s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8021730C_67617C(s32, s32, s32, s32);   /* extern */
extern M2C_UNK D_80161E88_162A88;
extern s32 D_8021CB98_67BA08;
extern s32 D_8021CBA4_67BA14;
extern s32 D_8021CBCC_67BA3C;
extern s32 D_8021CBE0_67BA50;

void func_80217FC0_676E30(s32 arg0, s32 arg1, s32 arg2) {

    func_800104B0_110B0(arg0, arg1, arg2, 0x20, 0x38, D_8021CB98_67BA08, 0, 0);
    func_800104B0_110B0(arg0, arg1 + 0x20, arg2, 8, 0x38, D_8021CBA4_67BA14, 8, 0);
    func_8021730C_67617C(arg0, arg1 + 0x28, arg2 + 3, M2C_FIELD(&D_80161E88_162A88, s32 *, 0x18));
    if (M2C_FIELD(&D_80161E88_162A88, s32 *, 0x38) != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x40, arg2 + 3, 0x18, 0x18, D_8021CBE0_67BA50, 0, 0);
    }
    if (M2C_FIELD(&D_80161E88_162A88, s32 *, 0x28) != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x34, arg2 + 0x1E, 0x18, 0x18, D_8021CBCC_67BA3C, 0x18, 0);
    }
}
