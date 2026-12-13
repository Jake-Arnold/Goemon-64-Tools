typedef signed char s8;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_800106F0_112F0(s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80212470_671420(s32, s32, s32, s32);   /* extern */
extern M2C_UNK D_8015C608_15D208;
extern s32 D_8015C6AC;
extern s32 D_80217F54_676F04;
extern s32 D_80217F64_676F14;
extern s32 D_80217F70_676F20;
extern s32 D_80217F74_676F24;

void func_8021302C_671FDC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a2;

    func_800106F0_112F0(arg0, arg1, arg2, 0x20, 0x38, D_80217F54_676F04, 0, 0);
    func_800106F0_112F0(arg0, arg1 + 0x20, arg2, 8, 0x38, D_80217F64_676F14, 0, 0);
    temp_a2 = arg2 + 2;
    func_80212470_671420(arg0, arg1 + 0x29, temp_a2, D_8015C6AC);
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0xC4) != 0) {
        if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0xD4) != 0) {
            func_800106F0_112F0(arg0, arg1 + 0x40, temp_a2, 0x18, 0x18, D_80217F74_676F24, 0x18, 0);
        } else {
            func_800106F0_112F0(arg0, arg1 + 0x40, temp_a2, 0x18, 0x18, D_80217F74_676F24, 0, 0);
        }
        }
    if (M2C_FIELD(&D_8015C608_15D208, s32 *, 0xB4) != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x34, arg2 + 0x1E, 0x18, 0x18, D_80217F70_676F20, 0x18, 0);
    }
}
