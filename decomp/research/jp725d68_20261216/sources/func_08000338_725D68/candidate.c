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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

extern void func_80012090_12C90(s32, M2C_UNK);
extern void func_80012348_12F48(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_800123A8_12FA8(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_80012408_13008(s32, s32);
extern void * func_800124C8_130C8(s32);
extern s32 func_800124D0_130D0(void *, M2C_UNK);
extern void func_80012F70_13B70(s32, f32, f32, f32);
extern void func_80012F90_13B90(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_80013014_13C14(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 func_800133AC_13FAC(void *, M2C_UNK);
extern s32 func_80013D54_14954(M2C_UNK);
extern void func_80023B00_24700(M2C_UNK);
extern s32 func_80023D9C_2499C(M2C_UNK);
extern void func_80034B68_35768(s32);
extern void func_80034E8C_35A8C(void *);
extern void * func_80225180_5E0710(void *, void *, M2C_UNK, M2C_UNK, f32, s32);
extern void *D_80201538_5BD508;
extern void func_080005AC_725FDC(void *, void *);
extern void func_0800133C_726D6C(void *, void *);
extern void func_08001C28_727658(void *, void *);

void func_08000338_725D68(void *arg0, M2C_UNK arg1) {
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_3;

    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(temp_s0, void **, 4) = ((void * (*)(void *, void *, M2C_UNK, M2C_UNK, f32, s32))func_80225180_5E0710)(arg0, (void *)&func_08001C28_727658, 0xC3150000, 0xC1600000, -53.0f, 0x100);
    if (M2C_FIELD(temp_s0, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s16 *, 0x28) = 0x3E;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x3E);
    }
    ((void (*)(M2C_UNK))func_80023B00_24700)(0);
    M2C_FIELD(temp_s0, s32 *, 0x18) = M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
    M2C_FIELD(arg0, u16 *, 0xEC) = (u16) M2C_FIELD(M2C_FIELD(temp_s0, s32 *, 0x18), u16 *, 0x1A);
    M2C_FIELD(temp_s0, s32 *, 0x14) = ((s32 (*)(void *, M2C_UNK))func_800124D0_130D0)(arg0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x10) = ((s32 (*)(void *, M2C_UNK))func_800133AC_13FAC)(arg0, 0);
    ((void (*)(s32, f32, f32, f32))func_80012F70_13B70)(M2C_FIELD(temp_s0, s32 *, 0x10), 0.0f, 0.0f, -100.0f);
    ((void (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012F90_13B90)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x60, 0x60, 0x60);
    ((void (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80013014_13C14)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x60, 0x60, 0x60);
    temp_v0_3 = ((void * (*)(s32))func_800124C8_130C8)(M2C_FIELD(temp_s0, s32 *, 0x14));
    M2C_FIELD(temp_v0_3, s16 *, 0x48) = 8;
    M2C_FIELD(temp_v0_3, s16 *, 0x4A) = 0x10;
    M2C_FIELD(temp_v0_3, s16 *, 0x4C) = 0x138;
    M2C_FIELD(temp_v0_3, s16 *, 0x4E) = 0xE0;
    M2C_FIELD(temp_v0_3, f32 *, 0x1C) = 10.0f;
    M2C_FIELD(D_80201538_5BD508, s8 *, 0x64) = 1;
    if ((((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x35) != 0) || (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xF) != 0) || (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x37) != 0)) {
        ((void (*)(s32, s32))func_80012408_13008)(M2C_FIELD(temp_s0, s32 *, 0x14), M2C_FIELD(temp_s0, s32 *, 0x18));
        ((void (*)(s32))func_80034B68_35768)(M2C_FIELD(temp_s0, s32 *, 0x10));
        M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
        ((void (*)(void *))func_80034E8C_35A8C)((void *)&func_0800133C_726D6C);
    } else {
        ((void (*)(s32, M2C_UNK))func_80012090_12C90)(M2C_FIELD(temp_s0, s32 *, 0x14), 0xB92);
        ((void (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012348_12F48)(M2C_FIELD(temp_s0, s32 *, 0x14), 0xC1F00000, 0x41D80000, 0xC2400000);
        ((void (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800123A8_12FA8)(M2C_FIELD(temp_s0, s32 *, 0x14), 0xC30F0000, 0xC1500000, 0xC2500000);
        ((void (*)(void *))func_80034E8C_35A8C)((void *)&func_080005AC_725FDC);
    }
    M2C_FIELD(temp_s0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
}
