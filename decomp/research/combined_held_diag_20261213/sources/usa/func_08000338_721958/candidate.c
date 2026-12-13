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

extern void func_80012500_13100(s32, M2C_UNK);
extern void func_800127B8_133B8(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_80012818_13418(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_80012878_13478(s32, s32);
extern void * func_80012938_13538(s32);
extern s32 func_80012940_13540(void *, M2C_UNK);
extern void func_800133E0_13FE0(s32, f32, f32, f32);
extern void func_80013400_14000(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_80013484_14084(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 func_8001381C_1441C(void *, M2C_UNK);
extern s32 func_800141C4_14DC4(M2C_UNK);
extern void func_80023E40_24A40(M2C_UNK);
extern s32 func_800240DC_24CDC(M2C_UNK);
extern void func_80034EF8_35AF8(s32);
extern void func_8003521C_35E1C(M2C_UNK *);
extern void * func_80220410_5DB8E0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, s32);
extern void *D_801FC628_5B8538;
extern M2C_UNK func_080005AC_721BCC;
extern M2C_UNK func_0800133C_72295C;
extern M2C_UNK func_08001C20_723240;

void func_08000338_721958(void *arg0, M2C_UNK arg1) {
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_3;

    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(temp_s0, void **, 4) = ((void * (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, s32))func_80220410_5DB8E0)(arg0, &func_08001C20_723240, 0xC3150000, 0xC1600000, -53.0f, 0x100);
    if (M2C_FIELD(temp_s0, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s16 *, 0x28) = 0x3E;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 4), s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x3E);
    }
    ((void (*)(M2C_UNK))func_80023E40_24A40)(0);
    M2C_FIELD(temp_s0, s32 *, 0x18) = M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE;
    M2C_FIELD(arg0, u16 *, 0xEC) = (u16) M2C_FIELD(M2C_FIELD(temp_s0, s32 *, 0x18), u16 *, 0x1A);
    M2C_FIELD(temp_s0, s32 *, 0x14) = ((s32 (*)(void *, M2C_UNK))func_80012940_13540)(arg0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x10) = ((s32 (*)(void *, M2C_UNK))func_8001381C_1441C)(arg0, 0);
    ((void (*)(s32, f32, f32, f32))func_800133E0_13FE0)(M2C_FIELD(temp_s0, s32 *, 0x10), 0.0f, 0.0f, -100.0f);
    ((void (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80013400_14000)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x60, 0x60, 0x60);
    ((void (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80013484_14084)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x60, 0x60, 0x60);
    temp_v0_3 = ((void * (*)(s32))func_80012938_13538)(M2C_FIELD(temp_s0, s32 *, 0x14));
    M2C_FIELD(temp_v0_3, s16 *, 0x48) = 8;
    M2C_FIELD(temp_v0_3, s16 *, 0x4A) = 0x10;
    M2C_FIELD(temp_v0_3, s16 *, 0x4C) = 0x138;
    M2C_FIELD(temp_v0_3, s16 *, 0x4E) = 0xE0;
    M2C_FIELD(temp_v0_3, f32 *, 0x1C) = 10.0f;
    M2C_FIELD(D_801FC628_5B8538, s8 *, 0x64) = 1;
    if ((((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x35) != 0) || (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xF) != 0) || (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x37) != 0)) {
        ((void (*)(s32, s32))func_80012878_13478)(M2C_FIELD(temp_s0, s32 *, 0x14), M2C_FIELD(temp_s0, s32 *, 0x18));
        ((void (*)(s32))func_80034EF8_35AF8)(M2C_FIELD(temp_s0, s32 *, 0x10));
        M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800133C_72295C);
    } else {
        ((void (*)(s32, M2C_UNK))func_80012500_13100)(M2C_FIELD(temp_s0, s32 *, 0x14), 0xB92);
        ((void (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800127B8_133B8)(M2C_FIELD(temp_s0, s32 *, 0x14), 0xC1F00000, 0x41D80000, 0xC2400000);
        ((void (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012818_13418)(M2C_FIELD(temp_s0, s32 *, 0x14), 0xC30F0000, 0xC1500000, 0xC2500000);
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080005AC_721BCC);
    }
    M2C_FIELD(temp_s0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
}
