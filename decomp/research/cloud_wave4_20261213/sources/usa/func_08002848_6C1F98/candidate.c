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
#define M2C_UNALIGNED32(expr) (expr)
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

void func_80023DF0_249F0(M2C_UNK);
s32 func_800240DC_24CDC(M2C_UNK);
void func_8003521C_35E1C(M2C_UNK *);
void func_80038B98_39798(M2C_UNK);
s32 func_8003F1D8_3FDD8();
extern void *D_801FC604_5B8514;
extern M2C_UNK func_08002930_6C2080;
extern M2C_UNK D_8015C562_15D162;

void func_08002848_6C1F98(void *arg0, s32 arg1) {

    if (((arg1 != M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0)) || (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x15A) != 0) || (((s32 (*)(void))func_8003F1D8_3FDD8)() != 0)) && (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x15A) != 0) && (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0))) {
        ((void (*)(M2C_UNK))func_80023DF0_249F0)(0);
        M2C_FIELD(&D_8015C562_15D162, s8 *, 0) = 1;
        ((void (*)(M2C_UNK))func_80038B98_39798)(0x2A5);
        ((void (*)(M2C_UNK))func_80038B98_39798)(0x154);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08002930_6C2080);
    }
}
