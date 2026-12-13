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
s32 func_800103DC_10FDC(s32, M2C_UNK, s32);         /* extern */
M2C_UNK func_800105AC_111AC(s32);                   /* extern */
s32 func_800106F0_112F0(s32, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_800115E0_121E0(s32, M2C_UNK, s32);     /* extern */
M2C_UNK func_800115F8_121F8(s32, s32, s32);         /* extern */
M2C_UNK func_80011610_12210(s32, s32);              /* extern */
s32 func_800119D4_125D4(s32, s32);                  /* extern */
s32 func_800148F0_154F0(s32, M2C_UNK);              /* extern */
s32 func_80034E08_35A08(s32, M2C_UNK *, M2C_UNK);        /* extern */
s32 func_8021480C_6737BC(s32, s32, s32);            /* extern */
s32 func_802148F8_6738A8(s32, s32);                 /* extern */
s32 func_80215150_674100(s32, s32);                 /* extern */
M2C_UNK func_80215474_674424(s32);                  /* extern */
M2C_UNK func_80215524_6744D4(s32, s32);             /* extern */
s32 func_80216648_6755F8(s32);                      /* extern */
s32 func_8021666C_67561C(s32);                      /* extern */
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_8015C608_15D208;
extern s32 D_8021E484_67D434;
extern s32 D_8021E488_67D438;
extern M2C_UNK func_80215198_674148;

s32 func_802155F4_6745A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 temp_v0;
    s32 temp_s0;
    s32 page;
    s32 index;
    u8 *temp_s1;

    temp_v0 = func_80034E08_35A08(arg0,&func_80215198_674148, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_s1 = temp_v0 + 0x5C;
    func_80011610_12210(temp_v0, arg0);
    func_800115F8_121F8(temp_v0, arg1, arg2);
    M2C_FIELD(temp_s1, M2C_UNK (**)(s32), 4) = func_80215474_674424;
    M2C_FIELD(temp_s1, s32 *, 0x30) = func_800103DC_10FDC(temp_v0, 9, arg3 + 1);
    if (M2C_FIELD(temp_s1, s32 *, 0x30) == -1) {
        func_80215474_674424(temp_v0);
        return 0;
    }
    M2C_FIELD(temp_s1, s32 *, 0x20) = func_800119D4_125D4(temp_v0, arg3);
    if (M2C_FIELD(temp_s1, s32 *, 0x20) == 0) {
        func_80215474_674424(temp_v0);
        return 0;
    }
    M2C_FIELD(temp_s1, s32 *, 0x24) = func_800119D4_125D4(temp_v0, arg3 + 2);
    if (M2C_FIELD(temp_s1, s32 *, 0x24) == 0) {
        func_80215474_674424(temp_v0);
        return 0;
    }
    M2C_FIELD(temp_s1, s32 *, 0x1C) = func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x1DB0);
    if (M2C_FIELD(temp_s1, s32 *, 0x1C) == 0) {
        func_80215474_674424(temp_v0);
        return 0;
    }
    M2C_FIELD(temp_s1, s32 *, 0x3C) = func_80216648_6755F8(arg8);
    func_800106F0_112F0(M2C_FIELD(temp_s1, s32 *, 0x30), 0xDE, 0xB, 0x10, 0x10, D_8021E484_67D434, 0x30, 0);
    func_800106F0_112F0(M2C_FIELD(temp_s1, s32 *, 0x30), 0xDE, 0x1A, 0x10, 0x10, D_8021E484_67D434, 0x30, 0x10);
    for (page = 0; page < M2C_FIELD(temp_s1, s32 *, 0x3C); page++) {
            func_800106F0_112F0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x10, func_80215150_674100(page + 1, M2C_FIELD(temp_s1, s32 *, 0x3C)), 0x20, 0x10, D_8021E488_67D438, 0, 0);
    }
    M2C_FIELD(temp_s1, s32 *, 0x28) = func_800106F0_112F0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x94, 0x38, 0x10, 0x10, D_8021E488_67D438, 0, 0x10);
    M2C_FIELD(temp_s1, s32 *, 0x2C) = func_800106F0_112F0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x94, 0xA8, 0x10, 0x10, D_8021E488_67D438, 0x10, 0x10);
    index = M2C_FIELD((arg8 * 4) + (u8 *)&D_8015C608_15D208, s32 *, 0x2F0);
    switch (index) {                              /* irregular */
    case 1:
        func_800106F0_112F0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x14, 0xA9, 0x18, 0x18, D_8021E484_67D434, 0, 0);
        break;
    case 2:
        func_800106F0_112F0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x2C, 0xA9, 0x18, 0x18, D_8021E488_67D438, 0x20, 0);
        break;
    case 3:
        func_800106F0_112F0(M2C_FIELD(temp_s1, s32 *, 0x30), 0x44, 0xA9, 0x18, 0x18, D_8021E484_67D434, 0x18, 0);
        break;
    }
    func_800105AC_111AC(M2C_FIELD(temp_s1, s32 *, 0x30));
    temp_s0 = func_8021480C_6737BC(temp_v0, arg7, arg3 + 2);
    func_800115E0_121E0(temp_s0, 0x35, func_80215150_674100(M2C_FIELD(temp_s1, s32 *, 0x3C) - arg9, M2C_FIELD(temp_s1, s32 *, 0x3C)) + 0x10);
    if (M2C_FIELD((arg8 * 4) + (u8 *)&D_8015C608_15D208, s32 *, 0x280) != 0) {
        page = func_8021666C_67561C(arg8);
        temp_s0 = func_802148F8_6738A8(temp_v0, arg3 + 2);
        func_800115E0_121E0(temp_s0, 0xC, func_80215150_674100(M2C_FIELD(temp_s1, s32 *, 0x3C) - page, M2C_FIELD(temp_s1, s32 *, 0x3C)) + 0x10);
    }
    func_80215524_6744D4(temp_v0, arg9);
    M2C_FIELD(temp_s1, s32 *, 0x34) = arg8;
    M2C_FIELD(temp_s1, s32 *, 0x38) = arg9;
    return temp_v0;
}
