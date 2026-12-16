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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define NULL ((void *)0)
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
f32 _nsqrtf(f32);
void func_0800260C_6B1A1C(void *, f32, f32, f32);
void func_800124A0_130A0(void *, f32);
void func_80012518_13118(void *, f32, f32, f32);
void *func_80012938_13538(void *);
extern void *D_801FC604_5B8514;

#define call__nsqrtf ((f32 (*)(f32))&_nsqrtf)
#define call_func_80012030_12C30 ((void (*)(void *, f32))&func_800124A0_130A0)
#define call_func_800120A8_12CA8 ((void (*)(void *, f32, f32, f32))&func_80012518_13118)
#define call_func_800124C8_130C8 ((void * (*)(void *))&func_80012938_13538)

void func_08002644_6B1A54(u8 *arg0, M2C_UNK arg1, void *arg2) {
    f32 temp_f0;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    u8 *sp24 = arg0 + 0xD0;

    f32 temp_f14;
    u8 *temp_v0_2;

    f32 temp_f2;

    sp50 = (M2C_FIELD((M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, void **, 0xE0), void **, 0x18)), f32 *, 8) + M2C_FIELD((M2C_FIELD(D_801FC604_5B8514, void **, 0x18)), f32 *, 8)) / 2;
    sp4C = (M2C_FIELD((M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, void **, 0xE0), void **, 0x18)), f32 *, 0xC) + M2C_FIELD((M2C_FIELD(D_801FC604_5B8514, void **, 0x18)), f32 *, 0xC)) / 2;

    sp48 = (M2C_FIELD((M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, void **, 0xE0), void **, 0x18)), f32 *, 0x10) + M2C_FIELD((M2C_FIELD(D_801FC604_5B8514, void **, 0x18)), f32 *, 0x10)) / 2;

    temp_v0_2 = call_func_800124C8_130C8(arg2);
    temp_f0 = M2C_FIELD(temp_v0_2, f32 *, 0) - sp50;
    temp_f2 = M2C_FIELD(temp_v0_2, f32 *, 4) - sp4C;
    temp_f14 = M2C_FIELD(temp_v0_2, f32 *, 8) - sp48;
    sp44 = call__nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f14 * temp_f14));

    call_func_80012030_12C30(arg2, 30.0f);

    func_0800260C_6B1A1C(arg2, sp50, M2C_FIELD(sp24, f32 *, 0x10) + sp4C, sp48);
    sp40 = (((M2C_FIELD(sp24, f32 *, 0x18)) * M2C_FIELD(temp_v0_2, f32 *, 0)) + (sp50 * (sp44 - (M2C_FIELD(sp24, f32 *, 0x18))))) / sp44;
    sp3C = (((M2C_FIELD(sp24, f32 *, 0x18)) * M2C_FIELD(temp_v0_2, f32 *, 4)) + (sp4C * (sp44 - (M2C_FIELD(sp24, f32 *, 0x18))))) / sp44;
    sp38 = (((M2C_FIELD(sp24, f32 *, 0x18)) * M2C_FIELD(temp_v0_2, f32 *, 8)) + (sp48 * (sp44 - (M2C_FIELD(sp24, f32 *, 0x18))))) / sp44;
    call_func_80012030_12C30(arg2, 30.0f);
    call_func_800120A8_12CA8(arg2, sp40, M2C_FIELD(sp24, f32 *, 0x14) + sp3C, sp38);
}
