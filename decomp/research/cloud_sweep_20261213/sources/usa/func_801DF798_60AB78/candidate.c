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

M2C_UNK func_8000DD04_E904(u8 *, u8 *);         /* extern */
M2C_UNK func_8000EE50_FA50(u8 *, s32, s32, s32, s32); /* extern */
M2C_UNK func_801D36C4_5FEAA4(u8 *);               /* extern */
M2C_UNK func_801DEEB8_60A298(u8 *, s32);          /* extern */

void func_801DF798_60AB78(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *sp30;
    register u8 *temp_s2;

    temp_v0 = M2C_FIELD(arg0, u8 **, 0x90);
    sp30 = M2C_FIELD(temp_v0, u8 **, 0x18);
    temp_s2 = M2C_FIELD(arg1, u8 **, 0);
    func_8000EE50_FA50(arg1, M2C_FIELD(temp_v0, s32 *, 0x70), M2C_FIELD(temp_v0, s32 *, 0x74), M2C_FIELD(temp_v0, s32 *, 0x78), M2C_FIELD(temp_v0, s32 *, 0x94));
    M2C_FIELD(arg0, s8 *, 0x30) = 2;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0x5B;
    func_801D36C4_5FEAA4(arg0);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) M2C_FIELD(sp30, f32 *, 0x1C);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) M2C_FIELD(sp30, f32 *, 0x24);
    func_801DEEB8_60A298(arg0, M2C_FIELD(temp_v0, s32 *, 0x9C));
    if (temp_s2 != NULL) {
        func_8000DD04_E904(arg1, temp_s2);
        M2C_FIELD(temp_s2, f32 *, 0x1C) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x1C) / 2);
        M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s2, f32 *, 0x24) / 2);
    }
}
