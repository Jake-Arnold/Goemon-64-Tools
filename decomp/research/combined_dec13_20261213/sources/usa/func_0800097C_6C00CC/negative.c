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
s32 func_800141C4_14DC4(M2C_UNK);                   /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
u8 *func_802171A8_5D2678(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_08000AC0_6C0210;
extern M2C_UNK func_08000ACC_6C021C;
extern M2C_UNK func_08001D0C_6C145C;
extern M2C_UNK func_08001EE4_6C1634;
extern M2C_UNK func_080024A0_6C1BF0;

void func_0800097C_6C00CC(u8 *arg0, M2C_UNK arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *unused;
    u8 *temp_v0_3;
    u8 *temp_v0_4;

    temp_v0 = ((u8 * (*)(M2C_UNK *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08000ACC_6C021C, 3);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1F;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1E);
        M2C_FIELD(temp_v0, M2C_UNK **, 0xDC) = arg0;
    }
    temp_v0_2 = ((u8 * (*)(M2C_UNK *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08001D0C_6C145C, 0);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1E);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0xDC) = arg0;
    }
    temp_v0_3 = ((u8 * (*)(M2C_UNK *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08001EE4_6C1634, 3);
    if (temp_v0_3 != NULL) {
        M2C_FIELD(temp_v0_3, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0_3, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1E);
        M2C_FIELD(temp_v0_3, M2C_UNK **, 0xDC) = arg0;
    }
    temp_v0_4 = ((u8 * (*)(M2C_UNK *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_080024A0_6C1BF0, 3);
    if (temp_v0_4 != NULL) {
        M2C_FIELD(temp_v0_4, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0_4, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1E);
        M2C_FIELD(temp_v0_4, M2C_UNK **, 0xDC) = arg0;
    }
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000AC0_6C0210);
}
