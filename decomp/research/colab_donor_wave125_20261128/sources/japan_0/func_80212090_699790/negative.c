typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define NULL ((void*)0)
M2C_UNK func_80004170_4D70();                       /* extern */
M2C_UNK func_800134D0_140D0();                      /* extern */
M2C_UNK func_8001B234_1BE34(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80036624_37224(s32);                   /* extern */
M2C_UNK func_80038838_39438(M2C_UNK);               /* extern */
M2C_UNK func_80218A00_6A0100(s32);                  /* extern */
s32 func_80219084_6A0784(s32);                      /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osViSetSpecialFeatures(M2C_UNK);            /* extern */
extern M2C_UNK D_3ADD2;
extern s8 g_system[];
extern s32 g_system_ptr;
extern M2C_UNK D_80219FC0_6A16C0;
extern M2C_UNK func_80212138_699838;

void func_80212090_699790(s32 arg0, M2C_UNK arg1) {
    osViBlack(0);
    func_80004170_4D70();
    osViSetSpecialFeatures(0x40);
    func_8001B234_1BE34(0xFF, 0xFF, 0xFF);
    func_800134D0_140D0();
    func_80038838_39438(1);
    g_system[0x3ADE2] = 0;
    func_80036624_37224(arg0);
    func_80218A00_6A0100(arg0);
    M2C_FIELD(&D_80219FC0_6A16C0, s32 *, 0) = func_80219084_6A0784(arg0);
    *(u16 *)((s8 *)&D_3ADD2 + (g_system_ptr)) = 0;
    M2C_FIELD(&D_80219FC0_6A16C0, s32 *, 4) = 0;
    func_80034E8C_35A8C(&func_80212138_699838);

    *(volatile int *)0x80000000 = 1;
}
