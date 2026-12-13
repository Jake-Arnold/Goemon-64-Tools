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
f32 func_80003E10_4A10(u16);                        /* extern */
f32 func_80003EA0_4AA0(u16);                        /* extern */
M2C_UNK func_800127B8_133B8(s32, f32, f32, f32);    /* extern */
M2C_UNK func_80012818_13418(s32, f32, f32, f32);    /* extern */
M2C_UNK func_80012900_13500(s32, s32);              /* extern */
M2C_UNK func_800133E0_13FE0(s32, f32, f32, f32);    /* extern */
M2C_UNK func_80033898_34498(M2C_UNK, M2C_UNK, M2C_UNK, f32 *, f32 *, f32 *); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80221F70_5DD440();                     /* extern */
extern M2C_UNK D_8015CC30_15D830;
extern void *D_801FC628_5B8538;
extern M2C_UNK func_08006100_6CE310;

void func_08005F34_6CE144(void *arg0, M2C_UNK arg1) {
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    ((M2C_UNK (*)(void))func_80221F70_5DD440)();
    sp44 = (M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x140) + ((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x14C)) * 80.0f);
    sp40 = M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x144) + 20.0f;
    sp3C = (M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x148) + ((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x14C)) * 80.0f);
    ((M2C_UNK (*)(s32, f32, f32, f32))func_800127B8_133B8)(M2C_FIELD(arg0, s32 *, 0xE4), sp44, sp40, sp3C);
    ((M2C_UNK (*)(s32, f32, f32, f32))func_80012818_13418)(M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x140), M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x144) + 35.0f, M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x148));
    ((M2C_UNK (*)(s32, s32))func_80012900_13500)(M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
    sp38 = sp44 - M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x140);
    sp30 = sp3C - M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x148);
    sp34 = ((f32 (*)(f32))_nsqrtf)((sp38 * sp38) + (sp30 * sp30));
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK, M2C_UNK, f32 *, f32 *, f32 *))func_80033898_34498)(0, 0x50, 0, &sp38, &sp34, &sp30);
    ((M2C_UNK (*)(s32, f32, f32, f32))func_800133E0_13FE0)(M2C_FIELD(arg0, s32 *, 0xE0), sp38, sp34, sp30);
    if (M2C_FIELD(arg0, u16 *, 0x8A)++ >= 0x78) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08006100_6CE310);
    }
}
