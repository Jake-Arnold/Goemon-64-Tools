typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern f32 func_80003E10_4A10(u16);
extern f32 func_80003EA0_4AA0(u16);
extern void func_8021B09C_5D656C(void *, M2C_UNK, M2C_UNK);
extern void func_8021F26C_5DA73C(void *, M2C_UNK, M2C_UNK, f32, f32);
extern f64 D_08003F20_6D9E70;
extern u16 D_8015CC30_15D830;

void func_08001D10_6D7C60(void *arg0, void *arg1) {

    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) ((f32 (*)(u16))func_80003EA0_4AA0)((D_8015CC30_15D830 + (s32)arg0)) * D_08003F20_6D9E70);
    M2C_FIELD(arg1, u16 *, 0x14) += 2.0f - (4.0f * ((f32 (*)(u16))func_80003E10_4A10)((M2C_FIELD(arg0, s16 *, 0xCE) * D_8015CC30_15D830)));
    M2C_FIELD(arg1, u16 *, 0x16) += 2.0f - (4.0f * ((f32 (*)(u16))func_80003E10_4A10)((M2C_FIELD(arg0, s16 *, 0xD2) * ((s32) D_8015CC30_15D830 / 2))));
    M2C_FIELD(arg1, u16 *, 0x18) += 2.0f - (4.0f * ((f32 (*)(u16))func_80003EA0_4AA0)((M2C_FIELD(arg1, u16 *, 0x16) * M2C_FIELD(arg0, s16 *, 0xD4))));
    ((void (*)(void *, M2C_UNK, M2C_UNK, f32, f32))func_8021F26C_5DA73C)(arg0, 0x3F666666, 0xF, (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2));
    if (((((f32) M2C_FIELD(arg0, s16 *, 0xA0) - M2C_FIELD(arg1, f32 *, 8)) * ((f32) M2C_FIELD(arg0, s16 *, 0xA0) - M2C_FIELD(arg1, f32 *, 8))) + (((f32) M2C_FIELD(arg0, s16 *, 0xA2) - M2C_FIELD(arg1, f32 *, 0x10)) * ((f32) M2C_FIELD(arg0, s16 *, 0xA2) - M2C_FIELD(arg1, f32 *, 0x10)))) < 3600.0f) {
        ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)(arg0, 0, 1);
    }
}
