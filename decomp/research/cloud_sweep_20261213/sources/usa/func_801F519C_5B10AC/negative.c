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
M2C_UNK func_80038BC8_397C8(M2C_UNK);               /* extern */
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
M2C_UNK func_801DACDC_596BEC(void *, M2C_UNK);      /* extern */
M2C_UNK func_801DD830_599740(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E1C90_59DBA0();                     /* extern */
M2C_UNK func_801E2264_59E174(void *);               /* extern */
M2C_UNK func_801E2344_59E254(void *);               /* extern */
M2C_UNK func_801E3324_59F234(void *);               /* extern */
M2C_UNK func_801E8964_5A4874(void *, u8);           /* extern */

void func_801F519C_5B10AC(void *arg0, u8 arg1, f32 arg2) {
    void *sp24;
    void *temp_v0;


    sp24 = M2C_FIELD(arg0, void **, 0x18);
    func_801E1C90_59DBA0();
    if (arg2 <= M2C_FIELD(sp24, f32 *, 0x28)) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x5C);

        if (M2C_FIELD(temp_v0, u8 *, 0x2C) == 0) {
            M2C_FIELD(temp_v0, u8 *, 0x2C) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x2C) + 1);
            func_801E8964_5A4874(arg0, arg1);
            func_801DD830_599740(arg0, 6);
            if (arg1 == 0x12) {
                func_80038BC8_397C8(0x15B);
            } else if ((arg1 == 0x1A) || (arg1 == 0x1B)) {
                func_80038BC8_397C8(0x103);
            }
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x98) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0x6C) > -7.0f) {
            func_801E2264_59E174(arg0);
            func_801DACDC_596BEC(arg0, 0x1C);
            return;
        }
        func_801E2344_59E254(arg0);
        func_801DACDC_596BEC(arg0, 0x1B);
        return;
    }
    if (((*(&func_8001B5AC_1C1AC))(sp24) - 1.0f) <= M2C_FIELD(sp24, f32 *, 0x28)) {
        M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
        func_801E3324_59F234(arg0);
        func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
    }
}
