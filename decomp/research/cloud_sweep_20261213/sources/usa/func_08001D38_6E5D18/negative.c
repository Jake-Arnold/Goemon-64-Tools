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

s32 func_800141C4_14DC4(M2C_UNK);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
void func_80218D7C_5D424C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void *func_8021DDE8_5D92B8(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32);
extern M2C_UNK func_08001E5C_6E5E3C;
extern M2C_UNK func_08002290_6E6270;

void func_08001D38_6E5D18(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    s32 temp_v0_2;

    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)(arg0, 0, 0, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0x78, 0x78, 0);
    if (!(M2C_FIELD(arg0, u16 *, 0x8A) & 3)) {
        temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))func_8021DDE8_5D92B8)(arg0, &func_08002290_6E6270, 0, 0.0f, 0.0f, 0.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x26;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x26);
        }
    }
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 - 1);
    if (temp_v0_2 == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xAU;
        ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)(arg0, 0xB5, 0x10E, 0);
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)(arg0, 0x78, 0x78, 0);
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08001E5C_6E5E3C);
    }
}
