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
s32 func_8001019C_10D9C(s32, M2C_UNK, s32);         /* extern */
M2C_UNK func_8001036C_10F6C(s32);                   /* extern */
s32 func_800104B0_110B0(s32, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_8001116C_11D6C(s32, M2C_UNK, s32);     /* extern */
M2C_UNK func_80011184_11D84(s32, s32, s32);         /* extern */
M2C_UNK func_8001119C_11D9C(s32, s32);              /* extern */
s32 func_80011560_12160(s32, s32);                  /* extern */
s32 func_80014480_15080(s32, M2C_UNK);              /* extern */
s32 func_80034A78_35678(s32, void (*)(void), M2C_UNK);        /* extern */
s32 func_802195EC_67845C(s32, s32, s32);            /* extern */
s32 func_802196D8_678548(s32, s32);                 /* extern */
s32 func_80219F30_678DA0(s32, s32);                 /* extern */
M2C_UNK func_8021A254_6790C4(s32);                  /* extern */
M2C_UNK func_8021A304_679174(s32, s32);             /* extern */
s32 func_8021B418_67A288(s32);                      /* extern */
s32 func_8021B434_67A2A4(s32);                      /* extern */
extern s32 g_system_ptr;
extern M2C_UNK D_80161DF8_1629F8;
extern s32 D_802230C4_681F34;
extern s32 D_802230C8_681F38;
extern void func_80219F78_678DE8(void);

s32 func_8021A3D4_679244(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 temp_v0;
    s32 temp_s0;
    s32 page;
    s32 index;
    u8 *temp_s1;

    temp_v0 = func_80034A78_35678(arg0,&func_80219F78_678DE8, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_s1 = temp_v0 + 0x5C;
    func_8001119C_11D9C(temp_v0, arg0);
    func_80011184_11D84(temp_v0, arg1, arg2);
    M2C_FIELD(temp_s1, M2C_UNK (**)(s32), 4) = func_8021A254_6790C4;
    M2C_FIELD(temp_s1, s32 *, 0x30) = func_8001019C_10D9C(temp_v0, 9, arg3 + 1);
    if (M2C_FIELD(temp_s1, s32 *, 0x30) == -1) {
        func_8021A254_6790C4(temp_v0);
        return 0;
    }
    M2C_FIELD(temp_s1, s32 *, 0x20) = func_80011560_12160(temp_v0, arg3);
    if (M2C_FIELD(temp_s1, s32 *, 0x20) == 0) {
        func_8021A254_6790C4(temp_v0);
        return 0;
    }
    M2C_FIELD(temp_s1, s32 *, 0x24) = func_80011560_12160(temp_v0, arg3 + 2);
    if (M2C_FIELD(temp_s1, s32 *, 0x24) == 0) {
        func_8021A254_6790C4(temp_v0);
        return 0;
    }
    M2C_FIELD(temp_s1, s32 *, 0x1C) = func_80014480_15080(g_system_ptr + 0xC7FA4, 0x1A90);
    if (M2C_FIELD(temp_s1, s32 *, 0x1C) == 0) {
        func_8021A254_6790C4(temp_v0);
        return 0;
    }
    M2C_FIELD(temp_s1, s32 *, 0x3C) = func_8021B418_67A288(arg8);
    func_800104B0_110B0(M2C_FIELD(temp_s1, s32 *, 0x30), 0xDE, 0xB, 0x10, 0x10, D_802230C4_681F34, 0x30, 0);
    func_800104B0_110B0(M2C_FIELD(temp_s1, s32 *, 0x30), 0xDE, 0x1A, 0x10, 0x10, D_802230C4_681F34, 0x30, 0x10);
    for (page = 0; page < M2C_FIELD(temp_s1, s32 *, 0x3C); page++) {
            func_800104B0_110B0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x10, func_80219F30_678DA0(page + 1, M2C_FIELD(temp_s1, s32 *, 0x3C)), 0x20, 0x10, D_802230C8_681F38, 0, 0);
    }
    M2C_FIELD(temp_s1, s32 *, 0x28) = func_800104B0_110B0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x94, 0x38, 0x10, 0x10, D_802230C8_681F38, 0, 0x10);
    M2C_FIELD(temp_s1, s32 *, 0x2C) = func_800104B0_110B0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x94, 0xA8, 0x10, 0x10, D_802230C8_681F38, 0x10, 0x10);
    index = M2C_FIELD((arg8 * 4) + (u8 *)&D_80161DF8_1629F8, s32 *, 0x2F0);
    switch (index) {                              /* irregular */
    case 1:
        func_800104B0_110B0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x14, 0xA9, 0x18, 0x18, D_802230C4_681F34, 0, 0);
        break;
    case 2:
        func_800104B0_110B0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x2C, 0xA9, 0x18, 0x18, D_802230C8_681F38, 0x20, 0);
        break;
    case 3:
        func_800104B0_110B0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x44, 0xA9, 0x18, 0x18, D_802230C4_681F34, 0x18, 0);
        break;
    }
    func_8001036C_10F6C(M2C_FIELD(temp_s1, s32 *, 0x30));
    temp_s0 = func_802195EC_67845C(temp_v0, arg7, arg3 + 2);
    func_8001116C_11D6C(temp_s0, 0x35, func_80219F30_678DA0(M2C_FIELD(temp_s1, s32 *, 0x3C) - arg9, M2C_FIELD(temp_s1, s32 *, 0x3C)) + 0x10);
    if (M2C_FIELD((arg8 * 4) + (u8 *)&D_80161DF8_1629F8, s32 *, 0x280) != 0) {
        page = func_8021B434_67A2A4(arg8);
        temp_s0 = func_802196D8_678548(temp_v0, arg3 + 2);
        func_8001116C_11D6C(temp_s0, 0xC, func_80219F30_678DA0(M2C_FIELD(temp_s1, s32 *, 0x3C) - page, M2C_FIELD(temp_s1, s32 *, 0x3C)) + 0x10);
    }
    func_8021A304_679174(temp_v0, arg9);
    M2C_FIELD(temp_s1, s32 *, 0x34) = arg8;
    M2C_FIELD(temp_s1, s32 *, 0x38) = arg9;
    return temp_v0;
}
