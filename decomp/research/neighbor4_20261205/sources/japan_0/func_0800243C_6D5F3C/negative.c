/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

typedef int M2C_UNK; typedef short M2C_UNK16; typedef char M2C_UNK8; typedef int M2C_UNK32; typedef long long M2C_UNK64;

#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
#ifndef NULL
#define NULL ((void*)0)
#endif

extern char func_8021BF18_5D74A8;
extern char func_80003DD0_49D0;
extern char func_8021DB18_5D90A8;
extern char func_8021EBE0_5DA170;
extern char func_80003D40_4940;
extern char func_8021F080_5DA610;
extern char func_802206F8_5DBC88;
extern char func_8021BB8C_5D711C;
extern char func_8021DFEC_5D957C;
extern char func_80034E8C_35A8C;
extern f32 D_080048F4_6D83F4;
extern s32 func_080025F8_6D60F8;
extern s32 func_80216ED8_5D2468;

void func_0800243C_6D5F3C(void *arg0, void *arg1) {
    f32 temp_f20;
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v1;

    ((M2C_UNK (*)(void)) &func_8021DFEC_5D957C)();
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7f;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    ((void (*)(void *, s32)) &func_8021BB8C_5D711C)(arg0, 7);
    temp_f20 = D_080048F4_6D83F4;
    M2C_FIELD(arg1, f32 *, 0x24) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x20) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x1C) = temp_f20;
    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    ((s32 (*)(void *, f32, f32, f32, f32)) &func_802206F8_5DBC88)(arg0, M2C_FIELD(temp_v0, f32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC) + 10.0f, M2C_FIELD(temp_v0, f32 *, 0x10), 1.5f);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) ((f32 (*)(u16)) &func_80003D40_4940)(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) ((f32 (*)(u16)) &func_80003DD0_49D0)(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    ((M2C_UNK (*)(void *)) &func_8021F080_5DA610)(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_8021DB18_5D90A8)(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK)) &func_8021EBE0_5DA170)(arg0, 3, 0);
    temp_v0_2 = ((s32 (*)(void *, M2C_UNK *, M2C_UNK)) &func_8021BF18_5D74A8)(arg0, &func_80216ED8_5D2468, 8);
    if (temp_v0_2 != 0) {
        temp_v1 = M2C_FIELD(temp_v0_2, void **, 0x18);
        M2C_FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) - 5.0f);
    }
    ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_080025F8_6D60F8);
}
