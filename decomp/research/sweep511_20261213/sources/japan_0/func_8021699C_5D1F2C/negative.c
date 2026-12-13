typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8000F1E0_FDE0(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern void func_80038838_39438(int); /* extern */
M2C_UNK func_8021BB68_5D70F8(void *, M2C_UNK);      /* extern */
M2C_UNK func_8021F080_5DA610(void *);               /* extern */
M2C_UNK func_8022982C_5E4DBC(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_80216A54_5D1FE4;

void func_8021699C_5D1F2C(void *arg0, M2C_UNK arg1) {
    int timer;

    timer = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (timer - 1);
    if (timer == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x64) & 0x10000) {
            func_80038838_39438(0x107);
        } else {
            func_8000F1E0_FDE0(0x107, &D_802119E0_5CD9B0, arg1, 0x44C80000);
        }
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x229;
        M2C_FIELD(arg0, u8 *, 0xD0) = 0xFC;
        func_8021BB68_5D70F8(arg0, 3);
        func_8021F080_5DA610(arg0);
        func_8022982C_5E4DBC(arg0, 0, 0x3F99999A, 0);
        func_80034E8C_35A8C(&func_80216A54_5D1FE4);
    }
}
