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
M2C_UNK func_801D5DC0_591CD0();
M2C_UNK func_801D5ECC_591DDC();
M2C_UNK func_801D7B74_593A84();
M2C_UNK func_801D7F20_593E30();
extern f64 D_8020ACA8_5C6BB8;
extern f32 D_8020D1D0_5C90E0;
extern u16 D_8020D1D6_5C90E6;
extern f32 D_8020D1E4_5C90F4;
extern f32 D_8020D1E8_5C90F8;

void func_801D6164_592074(u8 *arg0, u8 *arg1) {
    s32 temp_t6;

    temp_t6 = M2C_FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    if (M2C_FIELD(arg0, u8 *, 0xBD) != 0) {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801D7B74_593A84(arg0, temp_t6, 0x120, 0x120);
    } else if ((s32) M2C_FIELD(arg0, u8 *, 0xE8) >= 0x15) {
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801D7B74_593A84(arg0, temp_t6, 0x12, 0x200);
    } else {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_8020D1D6_5C90E6;
        M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    }
    func_801D7F20_593E30(arg0, temp_t6);
    func_801D5DC0_591CD0(arg0, temp_t6);
    if ((D_8020ACA8_5C6BB8 < (f64) D_8020D1E4_5C90F4) || ((s32) M2C_FIELD(arg0, u8 *, 0xE8) >= 0x15) || (D_8020D1D0_5C90E0 < D_8020D1E8_5C90F8) || (M2C_FIELD(arg0, u8 *, 0xBD) != 0)) {
        func_801D5ECC_591DDC(arg0, temp_t6);
    }
}
