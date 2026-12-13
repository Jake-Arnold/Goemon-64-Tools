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
M2C_UNK func_80004240_4E40();                       /* extern */
M2C_UNK func_800042AC_4EAC(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80013940_14540();                      /* extern */
M2C_UNK func_80013AC4_146C4(M2C_UNK *);             /* extern */
M2C_UNK func_8001B6A4_1C2A4(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80035854_36454(M2C_UNK *, u8 *, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_800369B4_375B4(s32);                   /* extern */
M2C_UNK func_80038BC8_397C8(M2C_UNK);               /* extern */
M2C_UNK func_801FAEC0_5B6DD0(s32, M2C_UNK);         /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osViSetSpecialFeatures(M2C_UNK);            /* extern */
extern u8 D_3ADD2[];
extern M2C_UNK D_8006D920_6E520;
extern M2C_UNK D_8006D9F0;
extern s8 D_800C7AA2;
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_8020D848_69DA88;
extern M2C_UNK D_8020D8A8_69DAE8;
extern M2C_UNK D_8020D908_69DB48;
extern M2C_UNK D_8020D910_69DB50;
extern M2C_UNK D_8020D928_69DB68;
extern M2C_UNK D_8020DE10_69E050;
extern M2C_UNK func_8020D4B4_69D6F4;
extern M2C_UNK func_8020D734_69D974;
extern M2C_UNK func_8020D744_69D984;
extern M2C_UNK func_8020D764_69D9A4;
extern M2C_UNK func_8020D770_69D9B0;

void func_8020D2A0_69D4E0(s32 arg0, M2C_UNK arg1) {
    osViBlack(0);
    func_80004240_4E40();
    func_80004240_4E40();
    osViSetSpecialFeatures(0x40);
    func_8001B6A4_1C2A4(0xFF, 0xFF, 0xFF);
    func_80013940_14540();
    func_80013AC4_146C4(&D_8020D928_69DB68);
    func_80035854_36454(&func_8020D734_69D974, (u8 *)((s32) &D_8020D848_69DA88 + 0x20000000), &D_8006D9F0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_80035854_36454(&func_8020D744_69D984, (u8 *)((s32) &D_8020D8A8_69DAE8 + 0x20000000), NULL, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_80035854_36454(&func_8020D764_69D9A4, (u8 *)((s32) &D_8020D908_69DB48 + 0x30000000), &D_8006D920_6E520, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_80035854_36454(&func_8020D770_69D9B0, (u8 *)((s32) &D_8020D910_69DB50 + 0x30000000), &D_8006D920_6E520, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_80038BC8_397C8(1);
    func_800042AC_4EAC(1, &D_8020DE10_69E050, 0x80, 0xB0);
    D_800C7AA2 = 0;
    func_801FAEC0_5B6DD0(arg0, 0x133);
    func_800369B4_375B4(arg0);
    *(u16 *)(D_3ADD2 + D_8015C5C8_15D1C8) = 0;
    func_8003521C_35E1C(&func_8020D4B4_69D6F4);
}
