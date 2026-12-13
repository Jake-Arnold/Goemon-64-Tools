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

extern f32 func_80003E10_4A10(u16);
extern s32 func_800141C4_14DC4(M2C_UNK);
extern s32 func_800240DC_24CDC(M2C_UNK);
extern void func_8003521C_35E1C(M2C_UNK *);
extern void func_8021664C_5D1B1C(void *, M2C_UNK, f32, M2C_UNK);
extern void * func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK);
extern void func_80218D7C_5D424C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_80218DCC_5D429C(void *, M2C_UNK);
extern void func_80219E08_5D52D8(void *, M2C_UNK);
extern s32 func_8021DF60_5D9430(void *, M2C_UNK, M2C_UNK, s32, s32);
extern f64 D_08003828_6FEA28;
extern M2C_UNK func_08002DBC_6FDFBC;
extern M2C_UNK func_08003074_6FE274;

void func_08002E28_6FE028(void *arg0, void *arg1) {
    void *temp_v0;
    void *temp_a0;

    if (!(M2C_FIELD(arg0, s32 *, 0xD8) & 2) || (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x1A4) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x80000260;
        M2C_FIELD(arg0, s8 *, 0x8D) = 0x32;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x1F9;
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x4000);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)(arg0, 0x14, 0xA, -5);
        ((void (*)(void *, M2C_UNK, f32, M2C_UNK))func_8021664C_5D1B1C)(arg0, 2, 0.0f, 2);
        ((void (*)(void *, M2C_UNK))func_80218DCC_5D429C)(arg0, 3);
        ((void (*)(void *, M2C_UNK))func_80219E08_5D52D8)(arg0, 0x41200000);
        M2C_FIELD(arg0, s8 *, 0x4C) = 1;
        M2C_FIELD(arg0, s16 *, 0xC8) = (s16) (s32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg0, s16 *, 0xCA) = (s16) (s32) M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(arg0, s16 *, 0xCC) = (s16) (s32) M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(arg0, u16 *, 0xD0) = (u16) (M2C_FIELD(arg0, u16 *, 0xD0) - 0x8000);
        M2C_FIELD(arg0, u16 *, 0xD2) = (u16) (M2C_FIELD(arg0, u16 *, 0xD2) - 0x8000);
        M2C_FIELD(arg0, u16 *, 0xD4) = (u16) (M2C_FIELD(arg0, u16 *, 0xD4) - 0x8000);
        M2C_FIELD(arg0, s16 *, 0xD6) = (s16) (M2C_FIELD(arg0, s16 *, 0xD6) - 0x8000);
        M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, M2C_UNK, M2C_UNK, s32, s32))func_8021DF60_5D9430)(arg0, 0x80, 0xFF, (s32) (((f64) ((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg0, u16 *, 0xE0)) * 50.0) + D_08003828_6FEA28), 0);
        temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08002DBC_6FDFBC, 2);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x2C;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x2C);
            M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x1F9;
            temp_a0 = M2C_FIELD(temp_v0, void **, 0x18);
            M2C_FIELD(temp_a0, f32 *, 0x1C) = M2C_FIELD(temp_a0, f32 *, 0x20) = M2C_FIELD(temp_a0, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x1C);
            M2C_FIELD(temp_v0, f32 *, 0xD0) = (f32) M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(temp_v0, f32 *, 0xD4) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
            M2C_FIELD(temp_v0, f32 *, 0xD8) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
            M2C_FIELD(arg0, void **, 0x9C) = temp_v0;
        }
        if (M2C_FIELD(arg0, s32 *, 0xD8) & 1) {
            M2C_FIELD(arg0, s16 *, 0xE2) = 0x4;
        }
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08003074_6FE274);
    }
}
