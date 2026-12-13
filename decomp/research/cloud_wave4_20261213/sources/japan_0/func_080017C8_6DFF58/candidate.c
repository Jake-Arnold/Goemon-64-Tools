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
#define NULL ((void *)0)
s32 func_08004CB4_6E3444(void *, s32, s32);                 /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021DB3C_5D90CC(void *, M2C_UNK);      /* extern */
M2C_UNK func_8021E548_5D9AD8(void *, M2C_UNK);      /* extern */
s32 func_802204AC_5DBA3C(void *, M2C_UNK);          /* extern */
M2C_UNK func_80222718_5DDCA8(void *, u16, M2C_UNK); /* extern */
extern M2C_UNK func_080018BC_6E004C;

void func_080017C8_6DFF58(void *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;



    temp_v0_2 = func_08004CB4_6E3444(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 8), M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x10));
    if ((temp_v0_2 < 0x101) || (temp_v0_2 >= 0x300)) {
        if (((s32 (*)(void *, M2C_UNK))func_802204AC_5DBA3C)(arg0, 0x42A00000) != 0) {
            ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 2, 0x3F800000, 4);
            ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)(arg0, 3);
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080018BC_6E004C);
        }
        if (((s32 (*)(void *, M2C_UNK))func_802204AC_5DBA3C)(arg0, 0x42F00000) != 0) {
            ((M2C_UNK (*)(void *, M2C_UNK))func_8021E548_5D9AD8)(arg0, 0x10);
            return;
        }
        goto block_6;
    }
block_6:
    ((M2C_UNK (*)(void *, u16, M2C_UNK))func_80222718_5DDCA8)(arg0, M2C_FIELD(arg0, u16 *, 0xDC), 2);
}
