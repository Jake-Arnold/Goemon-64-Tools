typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern f32 func_80003E10_4A10(s32);
extern f32 func_80003EA0_4AA0(s32);
extern void func_8021B09C_5D656C(void *, M2C_UNK, M2C_UNK);
extern void func_8021F26C_5DA73C(void *, M2C_UNK, s32, s32, f32);
extern f64 D_08003EF8_6D9E48;
extern f64 D_08003F00_6D9E50;
extern f64 D_08003F08_6D9E58;
extern f64 D_08003F10_6D9E60;
extern u16 D_8015CC30_15D830;

void func_08001360_6D72B0(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, f32 *, 0xC) < (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) + 18.0f)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (((f64) ((f32 (*)(s32))func_80003EA0_4AA0)((s32) (D_8015CC30_15D830 + (s32)arg0) & 0xFFFF) * D_08003EF8_6D9E48) + D_08003F00_6D9E50);
    } else {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (((f64) ((f32 (*)(s32))func_80003EA0_4AA0)((s32) (D_8015CC30_15D830 + (s32)arg0) & 0xFFFF) * D_08003F08_6D9E58) - D_08003F10_6D9E60);
    }
    M2C_FIELD(arg1, u16 *, 0x14) += 2.0f - (4.0f * ((f32 (*)(s32))func_80003E10_4A10)((M2C_FIELD(arg0, s16 *, 0xCE) * D_8015CC30_15D830) & 0xFFFF));
    M2C_FIELD(arg1, u16 *, 0x16) += 2.0f - (4.0f * ((f32 (*)(s32))func_80003E10_4A10)((M2C_FIELD(arg0, s16 *, 0xD2) * ((s32) D_8015CC30_15D830 / 2)) & 0xFFFF));
    M2C_FIELD(arg1, u16 *, 0x18) += 2.0f - (4.0f * ((f32 (*)(s32))func_80003EA0_4AA0)((M2C_FIELD(arg1, u16 *, 0x16) * M2C_FIELD(arg0, s16 *, 0xD4)) & 0xFFFF));
    ((void (*)(void *, M2C_UNK, s32, s32, f32))func_8021F26C_5DA73C)(arg0, 0x3F19999A, (u32) (M2C_FIELD(arg0, f32 *, 0x7C) * 10.0f) & 0xFFFF, M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 8), M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10));
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)(arg0, 0, 0);
}
