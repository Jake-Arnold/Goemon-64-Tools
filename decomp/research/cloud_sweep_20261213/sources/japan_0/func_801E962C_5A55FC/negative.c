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
M2C_UNK func_801E013C_59C10C(void *, M2C_UNK, f32, u8); /* extern */
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E2AD0_59EAA0(void *, M2C_UNK);              /* extern */
M2C_UNK func_801E6ED8_5A2EA8(void *);               /* extern */
M2C_UNK func_801E74AC_5A347C(void *);               /* extern */
M2C_UNK func_801E8538_5A4508(void *);               /* extern */
M2C_UNK func_801ED178_5A9148(void *, s32);          /* extern */
extern s32 D_80161DCC_1629CC[];
extern u32 D_80161E88_162A88[];
extern s32 D_8020937C_5C534C[][3];

s32 func_801E962C_5A55FC(void *arg0) {
    volatile u32 reject_control = 1;
    void *sp24;
    u8 temp_v0;

    sp24 = M2C_FIELD(arg0, void **, 0x18);
    func_801E2AD0_59EAA0(arg0, 1);
    if (M2C_FIELD(arg0, u16 *, 0x98) != 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s8 *, 0x4C) = 0x14;
        if (M2C_FIELD(arg0, f32 *, 0x6C) > -7.0f) {
            func_801E74AC_5A347C(arg0);
            func_801E019C_59C16C(arg0, 0x1C);
            return 1;
        }
        func_801E74AC_5A347C(arg0);
        func_801E019C_59C16C(arg0, 0x1B);
        return 1;
    }
    if (((*(&func_8001B13C_1BD3C))(sp24) - 1.0f) <= M2C_FIELD(sp24, f32 *, 0x28)) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s8 *, 0x4C) = 0x14;
        if (M2C_FIELD(arg0, f32 *, 0xA4) <= 0.0f) {
            func_801E8538_5A4508(arg0);
            func_801E013C_59C10C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
            return 1;
        }
        func_801E019C_59C16C(arg0, 0x17);
        return 1;
    }
    func_801E6ED8_5A2EA8(arg0);
    if (D_80161DCC_1629CC[10] == 1) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0x60);
        func_801ED178_5A9148(arg0, D_8020937C_5C534C[temp_v0][M2C_FIELD(&D_80161E88_162A88[temp_v0],u32 *,0x14)]);
    }
    return 0;
}
