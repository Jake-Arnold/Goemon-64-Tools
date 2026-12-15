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

#define NULL ((void *)0)
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
void func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *);
s32 func_801D4B98_590B68(void *, f32, f32, f32);
void func_801EC4E8_5A84B8(void *, s32);
extern void *D_80201534_5BD504;
extern f32 D_802095F0_5C55C0[3];

void func_801EBEAC_5A7E7C(void *arg0, void *arg1, f32 arg2, f32 arg3) {
    void *sp44;
    void *sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    s32 temp_t7;

    sp44 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x94) = arg1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x94) != NULL) {
        sp40 = M2C_FIELD(arg1, void **, 0x18);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x94), s32 *, 0x68) = (s32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x94), s32 *, 0x68) | 0x20000);
        sp3C = arg3;
        sp34 = arg2;
        sp38 = 0.0f;
        func_80033510_34110(M2C_FIELD(sp40, u16 *, 0x14), M2C_FIELD(sp40, u16 *, 0x16), M2C_FIELD(sp40, u16 *, 0x18), &sp3C, &sp38, &sp34);
        sp3C += M2C_FIELD(sp40, f32 *, 8);
        sp38 = M2C_FIELD(sp44, f32 *, 0xC);
        sp34 += M2C_FIELD(sp40, f32 *, 0x10);
        temp_t7 = func_801D4B98_590B68(arg0, sp3C, sp38, sp34) & 0x3FF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 2) = (s16) (temp_t7 | 0x401);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 4) = 0.0f;
        D_802095F0_5C55C0[0] = sp3C;
        D_802095F0_5C55C0[1] = sp38;
        D_802095F0_5C55C0[2] = sp34;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
        func_801EC4E8_5A84B8(D_80201534_5BD504, 0x10);
    }
}
