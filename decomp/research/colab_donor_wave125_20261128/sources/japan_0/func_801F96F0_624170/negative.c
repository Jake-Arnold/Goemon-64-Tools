typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define NULL ((s8 *)0)
s32 func_801D9B28_6045A8(s32, s32);
void func_801D8604_603084(s8 *, s8 *);
s32 func_8000E15C_ED5C(f32, f32, f32, f32, s8 *);
void func_801FCE00_627880(s8 *);
f32 func_801D8660_6030E0(s8 *, f32);
void func_801DBC28_6066A8(s8 *, f32);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
s32 func_801D9238_603CB8(s8 *, f32, M2C_UNK);     /* extern */
M2C_UNK func_801DC97C_6073FC(s8 *, M2C_UNK);      /* extern */
extern M2C_UNK func_080085C0_6C0340[];
extern M2C_UNK D_802109C0_63B440;
extern f64 D_80213DB0_63E830;
extern M2C_UNK func_801F980C_62428C;

void func_801F96F0_624170(s8 *arg0, s8 *arg1) {
    u8 sp2F;

    func_801FCE00_627880(arg0);
    func_801DBC28_6066A8(arg0, -0.5f);
    func_801DC97C_6073FC(arg0 + 0x74, 0x40C00000);
    sp2F = func_801D9B28_6045A8((s32) arg0, -0x3E600000);
    if ((func_801D8660_6030E0(arg1, 30.0f) == 0.0f) && (func_801D9238_603CB8(arg0, M2C_FIELD(arg1, f32 *, 0x20) * 300.0f, 0x10) != 0) && (sp2F != 0)) {
        func_801D8604_603084(arg1, &D_802109C0_63B440);
        M2C_FIELD(arg0, s8 *, 0x30) = 1;
        M2C_FIELD(arg0, M2C_UNK **, 0x48) = &func_080085C0_6C0340[0x18/4];
        M2C_FIELD(arg0, s8 *, 0x4C) = 0x51;
        func_8000E15C_ED5C(10.0f, 0.0f, (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) * D_80213DB0_63E830), 0.0f, arg0);
        func_80034E8C_35A8C(&func_801F980C_62428C);
    }

    *(volatile int *)0x80000000 = 1;
}
