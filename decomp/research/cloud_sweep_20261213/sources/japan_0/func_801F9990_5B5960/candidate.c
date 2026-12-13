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
M2C_UNK func_801E019C_59C16C(void *, u8);           /* extern */
M2C_UNK func_801E0860_59C830(void *, f32, f32, f32, s32);   /* extern */
M2C_UNK func_801EDA24_5A99F4(void *, M2C_UNK);      /* extern */

s32 func_801F9990_5B5960(void *arg0, u8 arg1) {
    void *temp_s0;
    void *temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x88);
    temp_s0 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(temp_v1, void **, 0x18);
        func_801E0860_59C830(arg0, M2C_FIELD(temp_v0, f32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC), M2C_FIELD(temp_v0, f32 *, 0x10), 0x20);
        if (((*(&func_8001B13C_1BD3C))(temp_s0) - 1.0f) <= M2C_FIELD(temp_s0, f32 *, 0x28)) {
            func_801EDA24_5A99F4(arg0, 2);
            func_80038838_39438(0x205);
            func_80038838_39438(0x20B);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x30) = 0;
            func_801E019C_59C16C(arg0, arg1);
        }
        return 0;
    }
    if (((*(&func_8001B13C_1BD3C))(temp_s0) - 1.0f) <= M2C_FIELD(temp_s0, f32 *, 0x28)) {
        func_801EDA24_5A99F4(arg0, 2);
        func_80038838_39438(0x205);
        func_80038838_39438(0x20B);
        func_801E019C_59C16C(arg0, arg1);
    }
    return 1;
}
