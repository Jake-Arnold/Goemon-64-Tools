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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
f32 _nsqrtf(f32);                                   /* extern */
f32 func_80003D40_4940(u16);                        /* extern */
f32 func_80003DD0_49D0(u16);                        /* extern */
M2C_UNK func_80012348_12F48(s32, f32, f32, f32);    /* extern */
M2C_UNK func_800123A8_12FA8(s32, f32, f32, f32);    /* extern */
M2C_UNK func_80012490_13090(s32, s32);              /* extern */
M2C_UNK func_80012F70_13B70(s32, f32, f32, f32);    /* extern */
M2C_UNK func_80033510_34110(M2C_UNK, M2C_UNK, M2C_UNK, f32 *, f32 *, f32 *); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80226CE0_5E2270();                     /* extern */
extern M2C_UNK D_80162420_163020;
extern void *D_80201538_5BD508;
extern M2C_UNK func_080060B4_6D2D34;

void func_08005EE8_6D2B68(void *arg0, M2C_UNK arg1) {
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    ((M2C_UNK (*)(void))func_80226CE0_5E2270)();
    sp44 = (M2C_FIELD(&D_80162420_163020, f32 *, 0x140) + ((f32 (*)(u16))func_80003D40_4940)(M2C_FIELD(&D_80162420_163020, u16 *, 0x14C)) * 80.0f);
    sp40 = M2C_FIELD(&D_80162420_163020, f32 *, 0x144) + 20.0f;
    sp3C = (M2C_FIELD(&D_80162420_163020, f32 *, 0x148) + ((f32 (*)(u16))func_80003DD0_49D0)(M2C_FIELD(&D_80162420_163020, u16 *, 0x14C)) * 80.0f);
    ((M2C_UNK (*)(s32, f32, f32, f32))func_80012348_12F48)(M2C_FIELD(arg0, s32 *, 0xE4), sp44, sp40, sp3C);
    ((M2C_UNK (*)(s32, f32, f32, f32))func_800123A8_12FA8)(M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(&D_80162420_163020, f32 *, 0x140), M2C_FIELD(&D_80162420_163020, f32 *, 0x144) + 35.0f, M2C_FIELD(&D_80162420_163020, f32 *, 0x148));
    ((M2C_UNK (*)(s32, s32))func_80012490_13090)(M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE);
    sp38 = sp44 - M2C_FIELD(&D_80162420_163020, f32 *, 0x140);
    sp30 = sp3C - M2C_FIELD(&D_80162420_163020, f32 *, 0x148);
    sp34 = ((f32 (*)(f32))_nsqrtf)((sp38 * sp38) + (sp30 * sp30));
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK, M2C_UNK, f32 *, f32 *, f32 *))func_80033510_34110)(0, 0x50, 0, &sp38, &sp34, &sp30);
    ((M2C_UNK (*)(s32, f32, f32, f32))func_80012F70_13B70)(M2C_FIELD(arg0, s32 *, 0xE0), sp38, sp34, sp30);
    if (M2C_FIELD(arg0, u16 *, 0x8A)++ >= 0x78) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080060B4_6D2D34);
    }
}
