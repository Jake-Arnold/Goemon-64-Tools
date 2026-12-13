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
typedef struct { u8 bytes[88]; u64 start, sum; } Timing;
M2C_UNK func_80007400_8000();
M2C_UNK func_8000754C_814C();
s32 func_80007668_8268();
u64 osGetTime();
s32 osSpTaskYielded();
extern s8 D_8016D048_16DC48;

void func_800071D4_7DD4(u8 *arg0) {
    u8 *temp_a1;
    s32 sp30;
    s32 sp2C;
    s32 temp_a3;

    sp30 = 0;
    sp2C = 0;
    temp_a1 = M2C_FIELD(arg0, u8 **, 0x2AC);
    M2C_FIELD(arg0, u8 **, 0x2AC) = NULL;
    if (M2C_FIELD(temp_a1, s32 *, 0x10) != 1) {
        D_8016D048_16DC48 = 0;
    }
    if ((M2C_FIELD(temp_a1, s32 *, 4) & 0x10) && osSpTaskYielded(temp_a1 + 0x10)) {
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, s32 *, 4) | 0x20);
        ((Timing *)temp_a1)->sum += osGetTime() - ((Timing *)temp_a1)->start;
        if ((M2C_FIELD(temp_a1, s32 *, 8) & 7) == 3) {
            M2C_FIELD(temp_a1, u8 **, 0) = (u8 *) M2C_FIELD(arg0, u8 **, 0x2A0);
            M2C_FIELD(arg0, u8 **, 0x2A0) = temp_a1;
            if (M2C_FIELD(arg0, u8 **, 0x2A8) == NULL) {
                M2C_FIELD(arg0, u8 **, 0x2A8) = temp_a1;
            }
        }
    } else {
        M2C_FIELD(temp_a1, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, s32 *, 4) & ~2);
        func_80007400_8000(arg0, temp_a1);
    }
    temp_a3 = (M2C_FIELD(arg0, s32 *, 0x2B0) == 0) | ((M2C_FIELD(arg0, u8 **, 0x2AC) == NULL) * 2);
    if (func_80007668_8268(arg0, &sp30, &sp2C, temp_a3) != temp_a3) {
        func_8000754C_814C(arg0, sp30, sp2C);
    }
}
