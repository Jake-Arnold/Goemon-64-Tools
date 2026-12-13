typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern f32 func_80003E10_4A10(u16);
extern f32 func_80003EA0_4AA0(u16);
extern void func_8021DEC4_5D9394(void *, s32, M2C_UNK, M2C_UNK, s32);
extern f64 D_08003ED0_6D9E20;
extern f64 D_08003ED8_6D9E28;
extern f64 D_08003EE0_6D9E30;
extern f64 D_08003EE8_6D9E38;
extern u16 D_8015CC30_15D830;
extern void *D_801FC604_5B8514;

void func_080007C0_6D6710(void *arg0) {
    s32 seed = (s32)arg0;
    f32 strength = 80.0f;

    void *position = M2C_FIELD(arg0, void **, 0x18);
    f32 var_f2;

    if (M2C_FIELD(position, f32 *, 0xC) < M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC)) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (((f64) ((f32 (*)(u16))func_80003EA0_4AA0)((s32) ((D_8015CC30_15D830 << 5) + seed)) * D_08003ED0_6D9E20) + D_08003ED8_6D9E28);
    } else {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (((f64) ((f32 (*)(u16))func_80003EA0_4AA0)((s32) ((D_8015CC30_15D830 << 5) + seed)) * D_08003EE0_6D9E30) - D_08003EE8_6D9E38);
    }

    if ((M2C_FIELD(arg0, u16 *, 0xDC) != 0) || (M2C_FIELD(D_801FC604_5B8514, u8 *, 0x4C) == 0x1E)) {
        M2C_FIELD(arg0, s8 *, 0x6E) = 0xA;
        ((void (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021DEC4_5D9394)(arg0, 0xFF, 0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x0A208361;
        M2C_FIELD(arg0, u16 *, 0xDC) = 1U;
    } else {
    M2C_FIELD(arg0, u16 *, 0xD0) += 6;
    if (((f32 (*)(u16))func_80003E10_4A10)((s32) (M2C_FIELD(arg0, u16 *, 0xD0) + seed)) < 0.0f) {
        var_f2 = -((f32 (*)(u16))func_80003E10_4A10)((s32) (M2C_FIELD(arg0, u16 *, 0xD0) + seed));
    } else {
        var_f2 = ((f32 (*)(u16))func_80003E10_4A10)((s32) (M2C_FIELD(arg0, u16 *, 0xD0) + seed));
    }
    ((void (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_8021DEC4_5D9394)(arg0, (s32) (var_f2 * strength), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02000361;
}
}
