typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern f32 func_80003D40_4940(u16);
extern f32 func_80003DD0_49D0(u16);
extern void func_80222C34_5DE1C4(void *, s32, M2C_UNK, M2C_UNK, s32);
extern f64 D_08003E40_6DE6E0;
extern f64 D_08003E48_6DE6E8;
extern f64 D_08003E50_6DE6F0;
extern f64 D_08003E58_6DE6F8;
extern u16 D_80162420_163020;
extern void *D_80201514_5BD4E4;

void func_0800072C_6DAFCC(void *arg0) {
    s32 seed = (s32)arg0;
    f32 strength = 80.0f;

    void *position = M2C_FIELD(arg0, void **, 0x18);
    f32 var_f2;

    if (M2C_FIELD(position, f32 *, 0xC) < M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (((f64) ((f32 (*)(u16))func_80003DD0_49D0)((s32) ((D_80162420_163020 << 5) + seed)) * D_08003E40_6DE6E0) + D_08003E48_6DE6E8);
    } else {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (((f64) ((f32 (*)(u16))func_80003DD0_49D0)((s32) ((D_80162420_163020 << 5) + seed)) * D_08003E50_6DE6F0) - D_08003E58_6DE6F8);
    }

    if ((M2C_FIELD(arg0, u16 *, 0xDC) != 0) || (M2C_FIELD(D_80201514_5BD4E4, u8 *, 0x4C) == 0x1E)) {
        M2C_FIELD(arg0, s8 *, 0x6E) = 0xB;
        ((void (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_80222C34_5DE1C4)(arg0, 0xFF, 0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x0A208361;
        M2C_FIELD(arg0, u16 *, 0xDC) = 1U;
    } else {
    M2C_FIELD(arg0, u16 *, 0xD0) += 5;
    if (((f32 (*)(u16))func_80003D40_4940)((s32) (M2C_FIELD(arg0, u16 *, 0xD0) + seed)) < 0.0f) {
        var_f2 = -((f32 (*)(u16))func_80003D40_4940)((s32) (M2C_FIELD(arg0, u16 *, 0xD0) + seed));
    } else {
        var_f2 = ((f32 (*)(u16))func_80003D40_4940)((s32) (M2C_FIELD(arg0, u16 *, 0xD0) + seed));
    }
    ((void (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_80222C34_5DE1C4)(arg0, (s32) (var_f2 * strength), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02000361;
}
}
