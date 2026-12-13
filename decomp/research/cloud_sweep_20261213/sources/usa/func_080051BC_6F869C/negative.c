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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_80024038_24C38(M2C_UNK);
s32 func_800240DC_24CDC(M2C_UNK);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
void func_80038B98_39798(M2C_UNK);
M2C_UNK func_801FB240_5B7150();
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_08002254_6F5734;
extern M2C_UNK func_080052E4_6F87C4;

void func_080051BC_6F869C(void *arg0, M2C_UNK arg1) {
    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xC7) != 0) {
        if ((((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xC7) != 0) && (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xC9) == 0)) {
            ((void (*)(M2C_UNK))func_80038B98_39798)(0x15F);
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
            ((M2C_UNK (*)(M2C_UNK))func_80024038_24C38)(0xC9);
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080052E4_6F87C4);
            return;
        }
        if ((((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xC7) != 0) && (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xC9) != 0) && (M2C_FIELD(arg0, u16 *, 0xDA) != 0)) {
            M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xD4) = (s32) (M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xD4) | 1);
            ((void (*)(M2C_UNK))func_80038B98_39798)(0x15E);
            ((M2C_UNK (*)(void))func_801FB240_5B7150)();
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08002254_6F5734);
        }
    }
}
