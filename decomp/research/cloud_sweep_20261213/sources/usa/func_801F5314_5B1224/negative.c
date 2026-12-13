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
f32 func_8001B5AC_1C1AC(void *);                    /* extern */
M2C_UNK func_801DACDC_596BEC(void *, M2C_UNK); /* extern */
M2C_UNK func_801E8964_5A4874(void *, M2C_UNK); /* extern */

void func_801F5314_5B1224(void *arg0, void *arg1) {
    f32 var_f0;
    void *temp_v0;


    M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    var_f0 = M2C_FIELD(arg1, f32 *, 0x28);
    if (var_f0 >= 4.0f) {
        func_801E8964_5A4874(arg0,0x24);
        var_f0 = M2C_FIELD(arg1, f32 *, 0x28);
    }
    if (var_f0 >= 10.0f) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
        if (M2C_FIELD(temp_v0, u16 *, 0x30) == 0) {
            M2C_FIELD(temp_v0, s8 *, 0x84) = 1;
            temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
            M2C_FIELD(temp_v0, u16 *, 0x30) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x30) + 1);
        }
    }
    if (((*(&func_8001B5AC_1C1AC))(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801DACDC_596BEC(arg0, 0x83);
    }
}
