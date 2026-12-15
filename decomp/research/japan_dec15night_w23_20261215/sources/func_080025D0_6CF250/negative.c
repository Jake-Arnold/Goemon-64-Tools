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
f32 _nsqrtf(f32);                          /* extern */
f32 func_80003D40_4940(u16);                        /* extern */
f32 func_80003DD0_49D0(u16);                        /* extern */
s32 func_80013D54_14954(M2C_UNK);                   /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);  /* extern */
void func_8021BB8C_5D711C(void *, M2C_UNK);      /* extern */
void *func_8021BF18_5D74A8(void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8021EBE0_5DA170(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021F080_5DA610(void *);               /* extern */
s32 func_80222EA4_5DE434(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK func_080027FC_6CF47C;
extern M2C_UNK func_080029F0_6CF670;
extern M2C_UNK func_80216ED8_5D2468;

void func_080025D0_6CF250(void *arg0, void *arg1) {
    s32 scratch[2];
    f32 sp34;
    f32 temp_f0;
    f32 temp_f2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xCC;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32))func_80222EA4_5DE434)(arg0, 0xFF, 0xFF, 0xFF, 0xA0, 0, 0, 0xFF) | 0x40000000 | 0x20000000);
    ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 0x14);
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    M2C_FIELD(arg0, s16 *, 0x4E) = 6;
    M2C_FIELD(arg0, s16 *, 0x50) = 0;
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.25f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.25f;
    M2C_FIELD(arg1, f32 *, 0x24) = 0.25f;
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), void **, 0x84);
    temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10);
    temp_f2 = M2C_FIELD(temp_v0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    sp34 = ((f32 (*)(f32))_nsqrtf)((temp_f0 * temp_f0) + (temp_f2 * temp_f2));
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (((f32 (*)(u16))func_80003D40_4940)(M2C_FIELD(arg1, u16 *, 0x16)) * sp34));
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) + (((f32 (*)(u16))func_80003DD0_49D0)(M2C_FIELD(arg1, u16 *, 0x16)) * sp34));
    ((M2C_UNK (*)(void *))func_8021F080_5DA610)(arg0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)(arg0, 4, 0);
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xEC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    if (M2C_FIELD(arg0, u8 *, 0xD3) != 0) {
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080029F0_6CF670);
        return;
    }
    temp_v0_2 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_80216ED8_5D2468, 8);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x1F;
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1F);
        temp_v1 = M2C_FIELD(temp_v0_2, void **, 0x18);
        M2C_FIELD(temp_v0_2, s32 *, 0x60) = 0x22;
        M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) - 3.0f);
    }
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080027FC_6CF47C);
}
