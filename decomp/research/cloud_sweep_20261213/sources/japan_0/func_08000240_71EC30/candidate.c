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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_80012090_12C90(s32, M2C_UNK);
M2C_UNK func_80012348_12F48(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_800123A8_12FA8(s32, M2C_UNK, M2C_UNK, M2C_UNK);
void *func_800124C8_130C8(s32);
s32 func_800124D0_130D0(void *, M2C_UNK);
M2C_UNK func_80014704_15304(s32, void *);
s32 func_80023B54_24754(M2C_UNK);
s32 func_80023C78_24878(M2C_UNK);
M2C_UNK func_80034B44_35744();
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_80038838_39438(M2C_UNK);
M2C_UNK func_802014D0_5BD4A0();
extern s32 g_system_ptr;
extern s32 D_801624C8_1630C8;
extern void *D_80201538_5BD508;
extern M2C_UNK func_080004F8_71EEE8;
extern M2C_UNK func_08000B8C_71F57C;

void func_08000240_71EC30(void *arg0, M2C_UNK arg1) {

    void *temp_s1;
    void *temp_v0;

    temp_s1 = M2C_FIELD(arg0, void **, 0xD0);

    if (((s32 (*)(M2C_UNK))func_80023B54_24754)(0) == 0) {
        M2C_FIELD(temp_s1, s32 *, 4) = ((s32 (*)(void *, M2C_UNK))func_800124D0_130D0)(arg0, 0);
    } else {
        M2C_FIELD(temp_s1, s32 *, 4) = (s32) M2C_FIELD(&D_801624C8_1630C8, s32 *, 0xFC);
    }
    M2C_FIELD(D_80201538_5BD508, s8 *, 0x64) = 1;
    temp_v0 = ((void * (*)(s32))func_800124C8_130C8)(M2C_FIELD(temp_s1, s32 *, 4));
    M2C_FIELD(temp_v0, f32 *, 0x1C) = 10.0f;
    ((M2C_UNK (*)(M2C_UNK))func_80038838_39438)(0x11D);
    ((M2C_UNK (*)(void))func_802014D0_5BD4A0)();
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    if (((s32 (*)(M2C_UNK))func_80023C78_24878)(0) == 0) {
        ((M2C_UNK (*)(s32, M2C_UNK))func_80012090_12C90)(M2C_FIELD(temp_s1, s32 *, 4), 0xB00);
        ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80012348_12F48)(M2C_FIELD(temp_s1, s32 *, 4), 0x43928000, 0x441A0000, 0x44C4C000);
        ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800123A8_12FA8)(M2C_FIELD(temp_s1, s32 *, 4), 0x41A80000, 0x43290000, 0x44970000);
        M2C_FIELD(temp_v0, s16 *, 0x48) = 8;
        M2C_FIELD(temp_v0, s16 *, 0x4A) = 0x26;
        M2C_FIELD(temp_v0, s16 *, 0x4C) = 0x138;
        M2C_FIELD(temp_v0, s16 *, 0x4E) = 0xCA;
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080004F8_71EEE8);
        return;
    }
    if (((s32 (*)(M2C_UNK))func_80023B54_24754)(0) != 0) {
        M2C_FIELD(temp_v0, s16 *, 0x48) = 8;
        M2C_FIELD(temp_v0, s16 *, 0x4A) = 0x10;
        M2C_FIELD(temp_v0, s16 *, 0x4C) = 0x138;
        M2C_FIELD(temp_v0, s16 *, 0x4E) = 0xE0;
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000B8C_71F57C);
        return;
    }
    ((M2C_UNK (*)(s32, void *))func_80014704_15304)(g_system_ptr + 0xC7FA4, temp_s1);
    ((M2C_UNK (*)(void))func_80034B44_35744)();
}
