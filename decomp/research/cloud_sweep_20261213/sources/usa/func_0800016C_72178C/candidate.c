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

s32 func_800240DC_24CDC(M2C_UNK);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_801FC5C0_5B84D0();
M2C_UNK func_80221F70_5DD440();
extern void *D_801FC604_5B8514;
extern M2C_UNK func_08000240_721860;

void func_0800016C_72178C(void *arg0, M2C_UNK arg1) {


    ((M2C_UNK (*)(void))func_801FC5C0_5B84D0)();
    ((M2C_UNK (*)(void))func_80221F70_5DD440)();
    if (M2C_FIELD(D_801FC604_5B8514, u16 *, 0x98) != 0) {

        if ((((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x35) == 0) && (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xF) == 0) && (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x37) == 0)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = -57.0f;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) = 11.0f;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) = -47.0f;
        }
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000240_721860);
    }
}
