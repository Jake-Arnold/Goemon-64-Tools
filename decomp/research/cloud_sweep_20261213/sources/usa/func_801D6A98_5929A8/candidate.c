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
M2C_UNK func_801D8034_593F44();
extern u8 *D_801FC604_5B8514;
extern f32 D_8020ACD0_5C6BE0;
extern u16 D_8020D1D6_5C90E6;

void func_801D6A98_5929A8(u8 *arg0, u8 *arg1) {

    s32 temp_t6;



    temp_t6 = M2C_FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    M2C_FIELD(arg0, u16 *, 0x6A) = -0x4000 - M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, u8 **, 0x5C), u16 *, 0xA4);

    if ((M2C_FIELD(arg0, u16 *, 0xB8) != 0) && (((M2C_FIELD(arg0, u16 *, 0x6A) - D_8020D1D6_5C90E6) ^ M2C_FIELD(arg0, u16 *, 0xB8)) & 0x8000)) {
        M2C_FIELD(arg0, u16 *, 0xB8) = 0U;
    }
    func_801D7B74_593A84(arg0, temp_t6, 0x12, 0x2D0);
    if (M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, u8 **, 0x5C), f32 *, 0xAC) < D_8020ACD0_5C6BE0) {
        func_801D8034_593F44(arg0, temp_t6, 3, 0x60);
    }
    func_801D5DC0_591CD0(arg0, temp_t6);
    func_801D5ECC_591DDC(arg0, temp_t6);
}
