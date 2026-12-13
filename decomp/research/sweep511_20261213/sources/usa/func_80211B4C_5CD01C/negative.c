typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8000F420_10020(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern void func_80038BC8_397C8(int); /* extern */
M2C_UNK func_80216DF8_5D22C8(void *, M2C_UNK);      /* extern */
M2C_UNK func_8021A310_5D57E0(void *);               /* extern */
M2C_UNK func_80224ABC_5DFF8C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_80211C04_5CD0D4;

void func_80211B4C_5CD01C(void *arg0, M2C_UNK arg1) {
    int timer;

    timer = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (timer - 1);
    if (timer == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x64) & 0x10000) {
            func_80038BC8_397C8(0x107);
        } else {
            func_8000F420_10020(0x107, &D_8020CBF0_5C8B00, arg1, 0x44C80000);
        }
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x229;
        M2C_FIELD(arg0, u8 *, 0xD0) = 0xFC;
        func_80216DF8_5D22C8(arg0, 3);
        func_8021A310_5D57E0(arg0);
        func_80224ABC_5DFF8C(arg0, 0, 0x3F99999A, 0);
        func_8003521C_35E1C(&func_80211C04_5CD0D4);
    }
}
