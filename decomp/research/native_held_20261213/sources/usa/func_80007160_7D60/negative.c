typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
extern void func_80007634_8234();
extern void func_8000769C_829C();
s32 func_800077B8_83B8();
extern s32 D_80167854_168454;
extern u8 D_80167858_168458;

void func_80007160_7D60(u8 *arg0, s32 arg1) {
    u8 spare[8];
    s32 temp_a3;
    s32 temp;
    s32 sp24;
    s32 sp20;
    s32 remaining[2];
    sp24 = 0;
    sp20 = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B4) + 2);
    if (arg1 != D_80167854_168454) {
        D_80167854_168454 = arg1;
        func_80007634_8234();
        temp_a3 = (M2C_FIELD(arg0, s32 *, 0x2B0) == 0) | ((M2C_FIELD(arg0, s32 *, 0x2AC) == 0) * 2);
        if ((func_800077B8_83B8(arg0, &sp24, &sp20, temp_a3) != temp_a3) && (D_80167858_168458 == 0)) {
            func_8000769C_829C(arg0, sp24, sp20, temp_a3);
        }
    }
}
