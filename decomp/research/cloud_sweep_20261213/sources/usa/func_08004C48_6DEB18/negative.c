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

M2C_UNK func_8000F420_10020(M2C_UNK, M2C_UNK *, void *, M2C_UNK);
s32 func_800141C4_14DC4(M2C_UNK);
M2C_UNK func_80034ED4_35AD4();
void *func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK);
M2C_UNK func_80219E08_5D52D8(void *, M2C_UNK);
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_80212088_5CD558;

void func_08004C48_6DEB18(void *arg0, void *arg1) {
    void *temp_v0_2;
    s32 temp_v0;

    M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((M2C_FIELD(arg1, u16 *, 0x14) + 0x100) & 0x3FF);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_v0 & 0x1000) {
        if (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0x13B)++ & 1) {
            ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)(0x264, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        } else {
            ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)(0x267, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        }
        M2C_FIELD(arg0, u8 *, 0xED) = (u8) (M2C_FIELD(arg0, u8 *, 0xED) + 1);
        M2C_FIELD(arg0, f32 *, 0x7C) = 2.5f;
        return;
    }
    if (((M2C_FIELD(arg0, u8 *, 0xED) == 3) && (M2C_FIELD(arg0, f32 *, 0x7C) < 0.0f)) || (temp_v0 & 0x2000) || (temp_v0 & 0x200)) {
        temp_v0_2 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_80212088_5CD558, 8);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x24;
            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x24);
            ((M2C_UNK (*)(void *, M2C_UNK))func_80219E08_5D52D8)(temp_v0_2, 0x3F000000);
        }
        ((M2C_UNK (*)(void))func_80034ED4_35AD4)();
    }
}
