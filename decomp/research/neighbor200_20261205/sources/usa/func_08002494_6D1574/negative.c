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

extern char func_802171A8_5D2678;
extern char func_80003EA0_4AA0;
extern char func_80218DA8_5D4278;
extern char func_80219E70_5D5340;
extern char func_80003E10_4A10;
extern char func_8021A310_5D57E0;
extern char func_8021B988_5D6E58;
extern char func_80216E1C_5D22EC;
extern char func_8021927C_5D474C;
extern char func_8003521C_35E1C;
extern f32 D_080049A4_6D3A84;
extern s32 func_08002650_6D1730;
extern s32 func_80212088_5CD558;

void func_08002494_6D1574(void *arg0, void *arg1) {
    f32 temp_f20;
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v1;

    ((M2C_UNK (*)(void)) &func_8021927C_5D474C)();
    M2C_FIELD(arg0, s16 *, 0x5f) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    ((void (*)(void *, s32)) &func_80216E1C_5D22EC)(arg0, 7);
    temp_f20 = D_080049A4_6D3A84;
    M2C_FIELD(arg1, f32 *, 0x24) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x20) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x1C) = temp_f20;
    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    ((s32 (*)(void *, f32, f32, f32, f32)) &func_8021B988_5D6E58)(arg0, M2C_FIELD(temp_v0, f32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC) + 10.0f, M2C_FIELD(temp_v0, f32 *, 0x10), 1.5f);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) ((f32 (*)(u16)) &func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) ((f32 (*)(u16)) &func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16)) * 1.5);
    ((M2C_UNK (*)(void *)) &func_8021A310_5D57E0)(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_80218DA8_5D4278)(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK)) &func_80219E70_5D5340)(arg0, 3, 0);
    temp_v0_2 = ((s32 (*)(void *, M2C_UNK *, M2C_UNK)) &func_802171A8_5D2678)(arg0, &func_80212088_5CD558, 8);
    if (temp_v0_2 != 0) {
        temp_v1 = M2C_FIELD(temp_v0_2, void **, 0x18);
        M2C_FIELD(temp_v1, f32 *, 0x24) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0x20) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0x1C) = temp_f20;
        M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) - 5.0f);
    }
    ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08002650_6D1730);
}
