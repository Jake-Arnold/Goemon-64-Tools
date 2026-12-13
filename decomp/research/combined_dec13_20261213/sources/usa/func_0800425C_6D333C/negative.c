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
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

extern M2C_UNK func_8003521C_35E1C(M2C_UNK *);
extern M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_08003F70_6D3050;
extern M2C_UNK func_080042E4_6D33C4;

void func_0800425C_6D333C(void *arg0, void *arg1) {

    if (M2C_FIELD(arg1, u8 *, 0x7D) & 2) {
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08003F70_6D3050);
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 0, 0x3F800000, 1);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        M2C_FIELD(arg0, f32 *, 0x7C) = -1.0f;
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080042E4_6D33C4);
    }
}
