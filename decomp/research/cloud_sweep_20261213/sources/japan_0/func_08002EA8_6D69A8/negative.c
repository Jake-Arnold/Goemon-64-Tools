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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((s8 *)0)

extern char func_80034E8C_35A8C;
#define func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021B3BC_5D694C;
#define func_8021B3BC_5D694C ((M2C_UNK (*)(s8 *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021B3BC_5D694C)
extern f64 D_080048F8_6D83F8;
extern M2C_UNK func_08002F3C_6D6A3C;

void func_08002EA8_6D69A8(s8 *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    f64 drag = D_080048F8_6D83F8;

    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x78) * drag);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x80) * drag);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
        func_8021B3BC_5D694C(arg0, 0, 0x3F800000, 1);
        func_80034E8C_35A8C(&func_08002F3C_6D6A3C);
    }
}
