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

M2C_UNK func_80034ED4_35AD4();
M2C_UNK func_8021804C_5D351C(void *, void *, void *);
extern u16 D_3ADCE;
extern s32 D_8015C5C8_15D1C8;

void func_08000E90_730720(void *arg0, void *arg1) {
    void *temp_v0;
    s32 temp_v1;

    if ((M2C_FIELD(arg0, s32 *, 0xD4) != 0) && !(M2C_FIELD(&D_3ADCE,u16 *,D_8015C5C8_15D1C8) & 3)) {
        ((M2C_UNK (*)(void *, void *, void *))func_8021804C_5D351C)(arg0, NULL, arg1);
    }
    temp_v0 = (s8 *) arg0 + 0xD0;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x68);
    if ((temp_v1 & 0x200) || (M2C_FIELD(temp_v0, s32 *, 0xC) != 0)) {
        ((M2C_UNK (*)(void *, void *, void *))func_8021804C_5D351C)(arg0, NULL, arg1);
        ((M2C_UNK (*)(void))func_80034ED4_35AD4)();
        return;
    }
    if (temp_v1 & 0x1000) {
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    }
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 8) & 0x3FF);
}
