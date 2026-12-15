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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((u8 *)0)
s32 func_80013D54_14954(M2C_UNK);                   /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
u8 *func_8021BF18_5D74A8(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_08000AC0_6C4C80;
extern M2C_UNK func_08000ACC_6C4C8C;
extern M2C_UNK func_08001D0C_6C5ECC;
extern M2C_UNK func_08001EE4_6C60A4;
extern M2C_UNK func_0800249C_6C665C;

void func_0800097C_6C4B3C(u8 *arg0, M2C_UNK arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *unused;
    u8 *temp_v0_3;
    u8 *temp_v0_4;

    temp_v0 = ((u8 * (*)(M2C_UNK *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_08000ACC_6C4C8C, 3);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1E);
        M2C_FIELD(temp_v0, M2C_UNK **, 0xDC) = arg0;
    }
    temp_v0_2 = ((u8 * (*)(M2C_UNK *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_08001D0C_6C5ECC, 0);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1E);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0xDC) = arg0;
    }
    temp_v0_3 = ((u8 * (*)(M2C_UNK *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_08001EE4_6C60A4, 3);
    if (temp_v0_3 != NULL) {
        M2C_FIELD(temp_v0_3, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0_3, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1E);
        M2C_FIELD(temp_v0_3, M2C_UNK **, 0xDC) = arg0;
    }
    temp_v0_4 = ((u8 * (*)(M2C_UNK *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_0800249C_6C665C, 3);
    if (temp_v0_4 != NULL) {
        M2C_FIELD(temp_v0_4, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0_4, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1E);
        M2C_FIELD(temp_v0_4, M2C_UNK **, 0xDC) = arg0;
    }
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000AC0_6C4C80);
}
