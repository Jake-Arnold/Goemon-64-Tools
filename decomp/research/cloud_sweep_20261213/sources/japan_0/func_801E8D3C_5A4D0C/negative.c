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
f32 func_8001B13C_1BD3C(void *);            /* extern */
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK); /* extern */
M2C_UNK func_801ED178_5A9148(void *, s32);  /* extern */
extern s32 D_80161DCC_1629CC[];
extern u32 D_80161E88_162A88[];
extern s32 D_8020937C_5C534C[][3];

void func_801E8D3C_5A4D0C(void *arg0) {
    volatile u32 reject_control = 1;

    void *temp_a0;
    u8 temp_v0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x18);

    if (((*(&func_8001B13C_1BD3C))(temp_a0) - 1.0f) <= M2C_FIELD(temp_a0, f32 *, 0x28)) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s8 *, 0x4C) = 0x14;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 4) = 0.0f;
        func_801E019C_59C16C(arg0, 0);
        return;
    }
    if (D_80161DCC_1629CC[10] == 1) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0x60);
        func_801ED178_5A9148(arg0, D_8020937C_5C534C[temp_v0][M2C_FIELD(&D_80161E88_162A88[temp_v0],u32 *,0x14)]);
    }
}
