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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
f32 func_8001B5AC_1C1AC(void *);            /* extern */
M2C_UNK func_801DACDC_596BEC(void *, M2C_UNK); /* extern */
M2C_UNK func_801E8078_5A3F88(void *, s32);  /* extern */
extern s32 D_8015C604;
extern u32 D_8015C6AC[];
extern s32 D_8020448C_5C039C[][3];

void func_801E3AC0_59F9D0(void *arg0) {

    void *temp_a0;
    u8 temp_v0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x18);

    if (((*(&func_8001B5AC_1C1AC))(temp_a0) - 1.0f) <= M2C_FIELD(temp_a0, f32 *, 0x28)) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s8 *, 0x4C) = 0x14;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 4) = 0.0f;
        func_801DACDC_596BEC(arg0, 0);
        return;
    }
    if (D_8015C604 == 1) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0x60);
        func_801E8078_5A3F88(arg0, D_8020448C_5C039C[temp_v0][D_8015C6AC[temp_v0]]);
    }
}
