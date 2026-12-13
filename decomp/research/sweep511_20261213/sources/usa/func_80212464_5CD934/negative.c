typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80216E1C_5D22EC(void *, M2C_UNK);      /* extern */
s32 func_802192B4_5D4784(M2C_UNK);                  /* extern */
s32 func_8021A26C_5D573C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern f64 D_80239F20_5F53F0;
extern f64 D_80239F28_5F53F8;
extern f64 D_80239F30_5F5400;
extern M2C_UNK func_8021267C_5CDB4C;

void func_80212464_5CD934(void *arg0, void *arg1) {
    f32 temp_f0;
    s32 temp_v1;
    int temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8021A26C_5D573C(arg0, 0xFF, 0, 0, 0) | 0x40000000 | 0x20000000);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x80061f;
        M2C_FIELD(arg0, u8 *, 0x75) = 0xAU;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
        func_80216E1C_5D22EC(arg0, 0);
        M2C_FIELD(arg0, u8 *, 0xDC) = 0xF0;
        M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((((f64) (f32) func_802192B4_5D4784(0x1E) / 100.0) + D_80239F20_5F53F0) * (f64) (M2C_FIELD(arg0, u8 *, 0xDD) + 1));
        M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((((f64) (f32) func_802192B4_5D4784(0x1E) / 100.0) + D_80239F28_5F53F8) * (f64) (M2C_FIELD(arg0, u8 *, 0xDD) + 1));
        M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((((f64) (f32) func_802192B4_5D4784(0x1E) / 100.0) + D_80239F30_5F5400) * (f64) (M2C_FIELD(arg0, u8 *, 0xDD) + 1));
        temp_v1 = M2C_FIELD(arg0, u8 *, 0xDD) + 1;
        temp_f0 = (f32) temp_v1;
        M2C_FIELD(arg0, u8 *, 0x75) = (u8) (M2C_FIELD(arg0, u8 *, 0x75) * temp_v1);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x78U;
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) * temp_f0);
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (M2C_FIELD(arg0, f32 *, 0x7C) * temp_f0);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) * temp_f0);
        M2C_FIELD(arg0, s16 *, 0xD0) = (s16) (func_802192B4_5D4784(0x28) & 0x3FF);
        M2C_FIELD(arg0, s16 *, 0xD2) = (s16) (func_802192B4_5D4784(0x28) & 0x3FF);
        M2C_FIELD(arg0, s16 *, 0xD4) = (s16) (func_802192B4_5D4784(0x28) & 0x3FF);
        M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
        func_8003521C_35E1C(&func_8021267C_5CDB4C);
    }
}
