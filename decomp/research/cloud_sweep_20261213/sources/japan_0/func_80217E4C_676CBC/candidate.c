typedef signed char s8;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_800104B0_110B0(s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80217290_676100(s32, s32, s32, s32);   /* extern */
extern M2C_UNK D_80161DF8_1629F8;
extern M2C_UNK D_80161E88_162A88;
extern s32 D_8021CB94_67BA04;
extern s32 D_8021CBA4_67BA14;
extern s32 D_8021CBB0_67BA20;
extern s32 D_8021CBB4_67BA24;

void func_80217E4C_676CBC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a2;

    func_800104B0_110B0(arg0, arg1, arg2, 0x20, 0x38, D_8021CB94_67BA04, 0, 0);
    func_800104B0_110B0(arg0, arg1 + 0x20, arg2, 8, 0x38, D_8021CBA4_67BA14, 0, 0);
    temp_a2 = arg2 + 3;
    func_80217290_676100(arg0, arg1 + 0x29, temp_a2, M2C_FIELD(&D_80161E88_162A88, s32 *, 0x14));
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0xC4) != 0) {
        if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0xD4) != 0) {
            func_800104B0_110B0(arg0, arg1 + 0x40, temp_a2, 0x18, 0x18, D_8021CBB4_67BA24, 0x18, 0);
        } else {
            func_800104B0_110B0(arg0, arg1 + 0x40, temp_a2, 0x18, 0x18, D_8021CBB4_67BA24, 0, 0);
        }
        }
    if (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0xB4) != 0) {
        func_800104B0_110B0(arg0, arg1 + 0x34, arg2 + 0x1E, 0x18, 0x18, D_8021CBB0_67BA20, 0x18, 0);
    }
}
