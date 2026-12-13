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
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_80038808_39408(M2C_UNK, void *);       /* extern */
f32 func_801D13C4_63F8B4(f32, f32);             /* extern */
extern f32 D_801F4A40_662F30;

void func_801E362C_651B1C(void *arg0, M2C_UNK arg1) {
    s32 gap;
    f32 temp_f0;

    f32 var_f2;
    s32 temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (temp_v0 - 0xFA1);
    var_f2 = M2C_FIELD(arg0, f32 *, 0x60) + ((f32) temp_v0 / 1000.0f);
    temp_f0 = func_801D13C4_63F8B4(M2C_FIELD(arg0, f32 *, 0x64), 0.0f);

    if (var_f2 <= temp_f0) {
        temp_v0_2 = M2C_FIELD(arg0, void **, 0xEC);
        M2C_FIELD(arg0, s8 *, 0x9C) = 2;
        M2C_FIELD(temp_v0_2, f32 *, 0xD8) = (f32) D_801F4A40_662F30;
        M2C_FIELD(temp_v0_2, s16 *, 0xE0) = 3;
        M2C_FIELD(temp_v0_2, s16 *, 0xDE) = 0xC;
        M2C_FIELD(temp_v0_2, s16 *, 0xDC) = 0xC;
        var_f2 = temp_f0;
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xEC), u16 *, 0xE2) & 8)) {
            func_80038808_39408(0x2A0, arg0);
            temp_v0_3 = M2C_FIELD(arg0, void **, 0xEC);
            M2C_FIELD(temp_v0_3, u16 *, 0xE2) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0xE2) | 8);
        }
    }
    M2C_FIELD(arg0, f32 *, 0x60) = var_f2;
}
