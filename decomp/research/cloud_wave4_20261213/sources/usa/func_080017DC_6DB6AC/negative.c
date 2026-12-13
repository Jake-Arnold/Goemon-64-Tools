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
s32 func_08004DA8_6DEC78(void *, s32, s32);                 /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80218DCC_5D429C(void *, M2C_UNK);      /* extern */
M2C_UNK func_802197D8_5D4CA8(void *, M2C_UNK);      /* extern */
s32 func_8021B73C_5D6C0C(void *, M2C_UNK);          /* extern */
M2C_UNK func_8021D9A8_5D8E78(void *, u16, M2C_UNK); /* extern */
extern M2C_UNK func_080018D0_6DB7A0;

void func_080017DC_6DB6AC(void *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;



    temp_v0_2 = func_08004DA8_6DEC78(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 8), M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x10));
    if ((temp_v0_2 < 0x102) || (temp_v0_2 >= 0x300)) {
        if (((s32 (*)(void *, M2C_UNK))func_8021B73C_5D6C0C)(arg0, 0x42A00000) != 0) {
            ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 2, 0x3F800000, 4);
            ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)(arg0, 3);
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080018D0_6DB7A0);
        }
        if (((s32 (*)(void *, M2C_UNK))func_8021B73C_5D6C0C)(arg0, 0x42F00000) != 0) {
            ((M2C_UNK (*)(void *, M2C_UNK))func_802197D8_5D4CA8)(arg0, 0x10);
            return;
        }
        goto block_6;
    }
block_6:
    ((M2C_UNK (*)(void *, u16, M2C_UNK))func_8021D9A8_5D8E78)(arg0, M2C_FIELD(arg0, u16 *, 0xDC), 2);
}
