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

void func_80023AB0_246B0(M2C_UNK);
s32 func_80023D9C_2499C(M2C_UNK);
void func_80034E8C_35A8C(M2C_UNK *);
void func_80038808_39408(M2C_UNK);
s32 func_8003EE44_3FA44();
extern void *D_80201514_5BD4E4;
extern M2C_UNK func_08002930_6C6AF0;
extern M2C_UNK g_system;

void func_08002848_6C6A08(void *arg0, s32 arg1) {

    if (((arg1 != M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0)) || (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x15A) != 0) || (((s32 (*)(void))func_8003EE44_3FA44)() != 0)) && (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x15A) != 0) && (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0))) {
        ((void (*)(M2C_UNK))func_80023AB0_246B0)(0);
        M2C_FIELD(&g_system, s8 *, 0xCF8A2) = 1;
        ((void (*)(M2C_UNK))func_80038808_39408)(0x2A4);
        ((void (*)(M2C_UNK))func_80038808_39408)(0x154);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08002930_6C6AF0);
    }
}
