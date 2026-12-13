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
f32 func_8001B13C_1BD3C(void *);                    /* extern */
M2C_UNK func_80038838_39438(M2C_UNK);               /* extern */
M2C_UNK func_801E013C_59C10C(void *, M2C_UNK, f32, u8); /* extern */
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E2BE0_59EBB0(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E6ED8_5A2EA8();                     /* extern */
M2C_UNK func_801E74AC_5A347C(void *);               /* extern */
M2C_UNK func_801E758C_5A355C(void *);               /* extern */
M2C_UNK func_801E8538_5A4508(void *);               /* extern */
M2C_UNK func_801EDA24_5A99F4(void *, u8);           /* extern */

void func_801FA1A8_5B6178(void *arg0, u8 arg1, f32 arg2) {
    void *sp24;
    void *temp_v0;


    sp24 = M2C_FIELD(arg0, void **, 0x18);
    func_801E6ED8_5A2EA8();
    if (arg2 <= M2C_FIELD(sp24, f32 *, 0x28)) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x5C);

        if (M2C_FIELD(temp_v0, u8 *, 0x2C) == 0) {
            M2C_FIELD(temp_v0, u8 *, 0x2C) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x2C) + 1);
            func_801EDA24_5A99F4(arg0, arg1);
            func_801E2BE0_59EBB0(arg0, 6);
            if (arg1 == 0x12) {
                func_80038838_39438(0x15A);
            } else if ((arg1 == 0x1A) || (arg1 == 0x1B)) {
                func_80038838_39438(0x103);
            }
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x98) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0x6C) > -7.0f) {
            func_801E74AC_5A347C(arg0);
            func_801E019C_59C16C(arg0, 0x1C);
            return;
        }
        func_801E758C_5A355C(arg0);
        func_801E019C_59C16C(arg0, 0x1B);
        return;
    }
    if (((*(&func_8001B13C_1BD3C))(sp24) - 1.0f) <= M2C_FIELD(sp24, f32 *, 0x28)) {
        M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
        func_801E8538_5A4508(arg0);
        func_801E013C_59C10C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
    }
}
