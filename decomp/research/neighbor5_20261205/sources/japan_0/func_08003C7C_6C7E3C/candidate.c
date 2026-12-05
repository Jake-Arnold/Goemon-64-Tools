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

extern char func_80038808_39408;
extern char func_8022398C_5DEF1C;
extern char func_80034E8C_35A8C;
extern char func_802206F8_5DBC88;
extern f32 D_08008A10_6CCBD0;
extern f32 D_08008A14_6CCBD4;
extern s32 func_08003EE0_6C80A0;
extern s32 func_080040B8_6C8278;

void func_08003C7C_6C7E3C(void *arg0, void *arg1) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    if (temp_v0 == 0) {
        if (((s32 (*)(void *, f32, f32, f32, f32)) &func_802206F8_5DBC88)(arg0, 130.0f, 38.0f, -190.0f, D_08008A10_6CCBD0) == 0) {
            ((M2C_UNK (*)(s32)) &func_80038808_39408)(0x155);
            ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_080040B8_6C8278);
        }
    } else if (temp_v0 == 1) {
        if (((s32 (*)(void *, f32, f32, f32, f32)) &func_802206F8_5DBC88)(arg0, -159.0f, -72.0f, -175.0f, D_08008A14_6CCBD4) == 0) {
            ((M2C_UNK (*)(s32)) &func_80038808_39408)(0x155);
            ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_080040B8_6C8278);
        }
    } else {
        if (temp_v0 == 2) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8022398C_5DEF1C)(arg0, 0.0f, 138.0f, 110.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08003EE0_6C80A0);
            return;
        }
        if (temp_v0 == 3) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8022398C_5DEF1C)(arg0, 0.0f, 128.0f, 98.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08003EE0_6C80A0);
            return;
        }
        if (temp_v0 == 4) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8022398C_5DEF1C)(arg0, 0.0f, 118.0f, 86.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08003EE0_6C80A0);
            return;
        }
        if (temp_v0 == 5) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8022398C_5DEF1C)(arg0, 0.0f, 108.0f, 74.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08003EE0_6C80A0);
            return;
        }
        if (temp_v0 == 6) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8022398C_5DEF1C)(arg0, 0.0f, 98.0f, 62.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08003EE0_6C80A0);
            return;
        }
        if (temp_v0 == 7) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8022398C_5DEF1C)(arg0, 0.0f, 88.0f, 50.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_08003EE0_6C80A0);
        }
    }
}
