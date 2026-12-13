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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)
M2C_UNK func_80013DA8_149A8(u8 *, u8 *);        /* extern */
f32 func_8001B13C_1BD3C(u8 *);          /* extern */
extern s32 g_system_ptr;
extern u8 *D_8020152C_5BD4FC;
extern f64 D_8022F640_698D30;
extern f64 D_8022F648_698D38;
extern f32 D_80233FA0_69D690;
extern f32 D_80233FA4_69D694;
typedef struct {s32 a,b;} Pair;
extern u8 D_C2D90[];

void func_802174DC_680BCC(u8 *arg0, u8 *arg1) {
    f64 threshold;
    f32 var_f2;
    s16 temp_v1;
    u8 *temp_v0;

    temp_v0 = arg0 + 0x5C;
    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        threshold=D_8022F640_698D30;
        if (threshold < (f64) M2C_FIELD(temp_v0, f32 *, 0x14)) {
            if (M2C_FIELD(temp_v0, f32 *, 0x10) < M2C_FIELD(temp_v0, f32 *, 0xC)) {
                var_f2 = -(M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(temp_v0, f32 *, 0xC));
            } else {
                var_f2 = M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(temp_v0, f32 *, 0xC);
            }
            if (var_f2 < M2C_FIELD(temp_v0, f32 *, 0x14)) {
                M2C_FIELD(temp_v0, f32 *, 0xC) = M2C_FIELD(temp_v0, f32 *, 0x10);
                M2C_FIELD(temp_v0, f32 *, 0x14) = 0.0f;
            } else if (M2C_FIELD(temp_v0, f32 *, 0x10) < M2C_FIELD(temp_v0, f32 *, 0xC)) {
                M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) - M2C_FIELD(temp_v0, f32 *, 0x14));
            } else {
                M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x14) + M2C_FIELD(temp_v0, f32 *, 0xC));
            }
        }
        if (threshold < (f64) M2C_FIELD(temp_v0, f32 *, 0x2C)) {
            if (M2C_FIELD(temp_v0, f32 *, 0x28) < M2C_FIELD(temp_v0, f32 *, 0x24)) {
                var_f2 = -(M2C_FIELD(temp_v0, f32 *, 0x28) - M2C_FIELD(temp_v0, f32 *, 0x24));
            } else {
                var_f2 = M2C_FIELD(temp_v0, f32 *, 0x28) - M2C_FIELD(temp_v0, f32 *, 0x24);
            }
            if (var_f2 < M2C_FIELD(temp_v0, f32 *, 0x2C)) {
                M2C_FIELD(temp_v0, f32 *, 0x24) = M2C_FIELD(temp_v0, f32 *, 0x28);
                M2C_FIELD(temp_v0, f32 *, 0x2C) = 0.0f;
            } else if (M2C_FIELD(temp_v0, f32 *, 0x28) < M2C_FIELD(temp_v0, f32 *, 0x24)) {
                M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x24) - M2C_FIELD(temp_v0, f32 *, 0x2C));
            } else {
                M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x2C) + M2C_FIELD(temp_v0, f32 *, 0x24));
            }
        }
        temp_v1 = M2C_FIELD(temp_v0, s16 *, 0x32);
        if (temp_v1 != 0) {
            M2C_FIELD(temp_v0, u16 *, 0x30) = (u16) ((M2C_FIELD(temp_v0, s16 *, 0x34) + M2C_FIELD(temp_v0, u16 *, 0x30)) & 0x1FF);
            M2C_FIELD(temp_v0, s16 *, 0x32) = (s16) (temp_v1 - 1);
        }
    }
    if ((f64) M2C_FIELD(arg1, f32 *, 0x70) < D_8022F648_698D38) {
        M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) + M2C_FIELD(arg1, f32 *, 0x28));
        var_f2 = func_8001B13C_1BD3C(arg1) - 1.0f;
        if (var_f2 < M2C_FIELD(arg1, f32 *, 0x28)) {
            if (M2C_FIELD(temp_v0, u8 *, 1) == 1) {
                M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
            } else {
                M2C_FIELD(arg1, f32 *, 0x28) = var_f2;
            }
        }
    }
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(temp_v0, u16 *, 0x30);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x18);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0x24);
    D_80233FA0_69D690 = M2C_FIELD(temp_v0, f32 *, 0xC);
    D_80233FA4_69D694 = M2C_FIELD(temp_v0, f32 *, 0x24);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), f32 *, 0x20) = 0.0f;
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), u16 *, 0x16) = (u16) M2C_FIELD(temp_v0, u16 *, 0x30);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x18);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0x24);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), Pair *, 0x34) = M2C_FIELD(arg1, Pair *, 0x34);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), s16 *, 0x3C) = 0x80;
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), u16 *, 0x44) = (u16) *(u16 *)(D_C2D90 + g_system_ptr);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), s16 *, 0x4C) = 0;
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), s16 *, 0x54) = 0;
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), s16 *, 0x5C) = 0;
    func_80013DA8_149A8(M2C_FIELD(temp_v0, u8 **, 0x38), arg1);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), s32 *, 0x2C) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C) + 1);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), s32 *, 0x30) = (s32) M2C_FIELD(D_8020152C_5BD4FC, s32 *, 0x30);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x38), f32 *, 0x70) = (f32) M2C_FIELD(arg1, f32 *, 0x70);
}
