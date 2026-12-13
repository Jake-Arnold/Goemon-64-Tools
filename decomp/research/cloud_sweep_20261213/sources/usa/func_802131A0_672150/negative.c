typedef signed int s32;
typedef signed int M2C_UNK;

M2C_UNK func_800106F0_112F0(s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_802124EC_67149C(s32, s32, s32, s32);   /* extern */
extern s32 D_8015C6B0;
extern s32 D_8015C6C0;
extern s32 D_8015C6D0;
extern s32 D_80217F58_676F08;
extern s32 D_80217F64_676F14;
extern s32 D_80217F8C_676F3C;
extern s32 D_80217FA0_676F50;

void func_802131A0_672150(s32 arg0, s32 arg1, s32 arg2) {

    func_800106F0_112F0(arg0, arg1, arg2, 0x1f, 0x38, D_80217F58_676F08, 0, 0);
    func_800106F0_112F0(arg0, arg1 + 0x20, arg2, 8, 0x38, D_80217F64_676F14, 8, 0);
    func_802124EC_67149C(arg0, arg1 + 0x28, arg2 + 3, D_8015C6B0);
    if (D_8015C6D0 != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x40, arg2 + 3, 0x18, 0x18, D_80217FA0_676F50, 0, 0);
    }
    if (D_8015C6C0 != 0) {
        func_800106F0_112F0(arg0, arg1 + 0x34, arg2 + 0x1E, 0x18, 0x18, D_80217F8C_676F3C, 0x18, 0);
    }
}
