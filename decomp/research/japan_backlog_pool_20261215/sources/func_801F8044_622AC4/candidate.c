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

M2C_UNK func_8000E9C4_F5C4(f32, f32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D8738_6031B8(s32, M2C_UNK);         /* extern */
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
s32 func_801DB964_6063E4(void *, s32);              /* extern */
s32 func_801DBA50_6064D0(void *, M2C_UNK);          /* extern */
s32 func_801DBB3C_6065BC(void *, M2C_UNK);          /* extern */
M2C_UNK func_801FCE00_627880(void *);               /* extern */
extern M2C_UNK D_802109C8_63B448;
extern M2C_UNK func_801F8134_622BB4;

void func_801F8044_622AC4(void *arg0, s32 arg1) {
    u8 total;

    func_801D8738_6031B8(arg1, 0x42200000);
    func_801FCE00_627880(arg0);
    total = func_801DB964_6063E4(arg0, M2C_FIELD(arg0, s32 *, 0x90));
    total += (func_801DBA50_6064D0(arg0, 0xC3960000));
    total += (func_801DBB3C_6065BC(arg0, 0xC4160000));
    func_8000E9C4_F5C4(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, M2C_UNK32 *, 0x78), 0.0f, 0.0f, 0.0f, arg1 + 0x14, arg1 + 0x16);
    if (total == 3) {
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 8.0f;
        func_801D88EC_60336C(arg0, &D_802109C8_63B448);
        func_80034E8C_35A8C(&func_801F8134_622BB4);
    }
}
