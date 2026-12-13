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
f32 func_80003E10_4A10(u16);                        /* extern */
f32 func_80003EA0_4AA0(u16);                        /* extern */
s32 func_800141C4_14DC4(M2C_UNK);                   /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);  /* extern */
void func_80216E1C_5D22EC(void *, M2C_UNK);      /* extern */
void *func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021A310_5D57E0(void *);               /* extern */
s32 func_8021E134_5D9604(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK func_0800284C_6CAA5C;
extern M2C_UNK func_08002A40_6CAC50;
extern M2C_UNK func_80212088_5CD558;

void func_08002620_6CA830(void *arg0, void *arg1) {
    s32 scratch[2];
    f32 sp34;
    f32 temp_f0;
    f32 temp_f2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xCC;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32))func_8021E134_5D9604)(arg0, 0xFF, 0xFF, 0xFF, 0xA0, 0, 0, 0xFF) | 0x40000000 | 0x20000000);
    ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 0x15);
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
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16)) * sp34));
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) + (((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16)) * sp34));
    ((M2C_UNK (*)(void *))func_8021A310_5D57E0)(arg0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 4, 0);
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xEC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    if (M2C_FIELD(arg0, u8 *, 0xD3) != 0) {
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08002A40_6CAC50);
        return;
    }
    temp_v0_2 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_80212088_5CD558, 8);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x1F;
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1F);
        temp_v1 = M2C_FIELD(temp_v0_2, void **, 0x18);
        M2C_FIELD(temp_v0_2, s32 *, 0x60) = 0x22;
        M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0x8) - 3.0f);
    }
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800284C_6CAA5C);
}
