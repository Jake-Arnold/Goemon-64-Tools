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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8021B09C_5D656C(void *, M2C_UNK, M2C_UNK);
s32 func_8021B73C_5D6C0C(void *, M2C_UNK);
extern M2C_UNK func_080005F4_6EEF54;
extern M2C_UNK func_080008EC_6EF24C;

void func_080007D4_6EF134(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        if (((s32 (*)(void *, M2C_UNK))func_8021B73C_5D6C0C)(arg0, 0x42CA0000) != 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000001);
            ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 0, 0x3D638E39, 0);
            M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
            ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)(arg0, 0, 1);
            return;
        }
        if ((s32)++M2C_FIELD(arg0, u8 *, 0xE8) <= 0) {
            ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080005F4_6EEF54);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xE8) = 0U;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000001);
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 0, 0x3D638E39, 0);
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080008EC_6EF24C);
    }
}
