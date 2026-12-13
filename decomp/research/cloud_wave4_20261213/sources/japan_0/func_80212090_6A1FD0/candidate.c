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
M2C_UNK func_80004170_4D70();                       /* extern */
M2C_UNK func_800041DC_4DDC(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800134D0_140D0();                      /* extern */
M2C_UNK func_80013654_14254(M2C_UNK *);             /* extern */
M2C_UNK func_8001B234_1BE34(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_800354C4_360C4(M2C_UNK *, u8 *, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_80036624_37224(s32);                   /* extern */
M2C_UNK func_80038838_39438(M2C_UNK);               /* extern */
M2C_UNK func_801FFDD0_5BBDA0(s32, M2C_UNK);         /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osViSetSpecialFeatures(M2C_UNK);            /* extern */
extern u8 D_3ADD2[];
extern M2C_UNK D_80073400_74000;
extern M2C_UNK D_800734D0;
extern s8 g_system[];
extern s32 g_system_ptr;
extern M2C_UNK D_80212638_6A2578;
extern M2C_UNK D_80212698_6A25D8;
extern M2C_UNK D_802126F8_6A2638;
extern M2C_UNK D_80212700_6A2640;
extern M2C_UNK D_80212718_6A2658;
extern M2C_UNK D_80212C00_6A2B40;
extern M2C_UNK func_802122A4_6A21E4;
extern M2C_UNK func_80212524_6A2464;
extern M2C_UNK func_80212534_6A2474;
extern M2C_UNK func_80212554_6A2494;
extern M2C_UNK func_80212560_6A24A0;

void func_80212090_6A1FD0(s32 arg0, M2C_UNK arg1) {
    osViBlack(0);
    func_80004170_4D70();
    func_80004170_4D70();
    osViSetSpecialFeatures(0x40);
    func_8001B234_1BE34(0xFF, 0xFF, 0xFF);
    func_800134D0_140D0();
    func_80013654_14254(&D_80212718_6A2658);
    func_800354C4_360C4(&func_80212524_6A2464, (u8 *)((s32) &D_80212638_6A2578 + 0x20000000), &D_800734D0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_800354C4_360C4(&func_80212534_6A2474, (u8 *)((s32) &D_80212698_6A25D8 + 0x20000000), NULL, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_800354C4_360C4(&func_80212554_6A2494, (u8 *)((s32) &D_802126F8_6A2638 + 0x30000000), &D_80073400_74000, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_800354C4_360C4(&func_80212560_6A24A0, (u8 *)((s32) &D_80212700_6A2640 + 0x30000000), &D_80073400_74000, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_80038838_39438(1);
    func_800041DC_4DDC(1, &D_80212C00_6A2B40, 0x80, 0xB0);
    g_system[0x3ADE2] = 0;
    func_801FFDD0_5BBDA0(arg0, 0x133);
    func_80036624_37224(arg0);
    *(u16 *)(D_3ADD2 + g_system_ptr) = 0;
    func_80034E8C_35A8C(&func_802122A4_6A21E4);
}
