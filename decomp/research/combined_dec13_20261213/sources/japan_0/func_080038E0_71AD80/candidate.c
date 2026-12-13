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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80034E84_35A84[];
#define call_func_80034E84_35A84 ((void (*)(void *, M2C_UNK *))func_80034E84_35A84)
extern u8 func_80034EB4_35AB4[];
#define call_func_80034EB4_35AB4 ((void (*)(void *, M2C_UNK *))func_80034EB4_35AB4)
extern u8 func_80035558_36158[];
#define call_func_80035558_36158 ((void *(*)(void *, s32, M2C_UNK, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32))func_80035558_36158)
extern M2C_UNK D_80073400_74000;
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;

void *func_080038E0_71AD80(void *arg0, s32 arg1) {
    void *temp_v0_2;
    void *temp_v0;
    void *temp_v0_3;
    f32 sp50;
    f32 sp4C;
    f32 sp48;

    temp_v0_2 = M2C_FIELD(arg0, void **, 0x18);
    sp50 = M2C_FIELD(temp_v0_2, f32 *, 8);
    sp4C = M2C_FIELD(temp_v0_2, f32 *, 0xC);
    sp48 = M2C_FIELD(temp_v0_2, f32 *, 0x10);
    temp_v0 = call_func_80035558_36158(arg0, arg1, 0, (s32) &D_80073400_74000 | 0x40000000, 0.0f, 1.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    if (temp_v0 == NULL) {
        return temp_v0;
    }
    temp_v0_3 = M2C_FIELD(temp_v0, void **, 0x18);
    M2C_FIELD(temp_v0_3, f32 *, 8) = sp50;
    M2C_FIELD(temp_v0_3, f32 *, 0xC) = sp4C;
    M2C_FIELD(temp_v0_3, f32 *, 0x10) = sp48;
    call_func_80034E84_35A84(temp_v0, &func_8021DFCC_5D955C);
    call_func_80034EB4_35AB4(temp_v0, &func_8021DCA0_5D9230);
    return temp_v0;
}
