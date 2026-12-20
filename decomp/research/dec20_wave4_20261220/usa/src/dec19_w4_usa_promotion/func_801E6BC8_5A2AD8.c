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
void func_80033898_34498(u16, u16, u16, f32 *, f32 *, f32 *);
s32 func_801CF51C_58B42C(void *, f32, f32, f32);
void func_801E7398_5A32A8(u8 *, u8);
extern void *D_801FC624_5B8534;
extern f32 D_80204700_5C0610[3];

void func_801E6BC8_5A2AD8(void *arg0, void *arg1, f32 arg2, f32 arg3) {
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
        func_80033898_34498(M2C_FIELD(sp40, u16 *, 0x14), M2C_FIELD(sp40, u16 *, 0x16), M2C_FIELD(sp40, u16 *, 0x18), &sp3C, &sp38, &sp34);
        sp3C += M2C_FIELD(sp40, f32 *, 8);
        sp38 = M2C_FIELD(sp44, f32 *, 0xC);
        sp34 += M2C_FIELD(sp40, f32 *, 0x10);
        temp_t7 = func_801CF51C_58B42C(arg0, sp3C, sp38, sp34) & 0x3FF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 2) = (s16) (temp_t7 | 0x400);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 4) = 0.0f;
        D_80204700_5C0610[0] = sp3C;
        D_80204700_5C0610[1] = sp38;
        D_80204700_5C0610[2] = sp34;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x36) = 0;
        func_801E7398_5A32A8(D_801FC624_5B8534, 0x10);
    }
}
