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
M2C_UNK func_80024038_24C38(s32);                   /* extern */
s32 func_800240DC_24CDC(M2C_UNK);                   /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_800362DC_36EDC(void *);                /* extern */
M2C_UNK func_8003D310_3DF10(M2C_UNK);               /* extern */
M2C_UNK func_8021804C_5D351C(void *, M2C_UNK);      /* extern */
extern s32 D_8015C718;
extern s32 D_8015C71C;
extern s32 D_8015C720;
extern M2C_UNK func_08000928_72B358;

void func_08000668_72B098(void *arg0, M2C_UNK arg1) {
    switch (M2C_FIELD(arg0, s32 *, 0xD8)) {                              /* irregular */
    case 0:
        if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x2A) != 0) {
            if ((D_8015C718 == 8) && (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x51) == 0)) {
                ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x7D);
            } else {
                ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x7C);
            }
        } else {
            if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x2B) != 0) {
                ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x7B);
            } else if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x2C) != 0) {
                ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x77);
            }
        }
        break;
    case 1:
        if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x2A) != 0) {
            ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x7F);
        } else {
            if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x2B) != 0) {
                if ((D_8015C71C == 5) && (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x50) == 0)) {
                    ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x79);
                } else {
                    ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x78);
                }
            } else if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x2C) != 0) {
                ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x77);
            }
        }
        break;
    case 2:
        if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x2A) != 0) {
            ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x7F);
        } else {
            if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x2B) != 0) {
                ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x7B);
            } else {
                if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x2C) != 0) {
                    if ((D_8015C720 == 3) && (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x4F) == 0)) {
                        ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x75);
                    } else {
                        ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)(0x74);
                    }
                }
            }
        }
        break;
    }
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021804C_5D351C)(arg0, 0);
    ((M2C_UNK (*)(s32))func_80024038_24C38)(M2C_FIELD(arg0, s32 *, 0xD4));
    ((M2C_UNK (*)(void *))func_800362DC_36EDC)(arg0);
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000928_72B358);
}
