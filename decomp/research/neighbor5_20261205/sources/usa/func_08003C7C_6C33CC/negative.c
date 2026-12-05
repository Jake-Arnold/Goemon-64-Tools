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

extern char func_80038B98_39798;
extern char func_8021EC1C_5DA0EC;
extern char func_8003521C_35E1C;
extern char func_8021B988_5D6E58;
extern f32 D_08008A10_6C8160;
extern f32 D_08008A14_6C8164;
extern s32 func_08003EE0_6C3630;
extern s32 func_080040B8_6C3808;

void func_08003C7C_6C33CC(void *arg0, void *arg1) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xd4);
    if (temp_v0 == 0) {
        if (((s32 (*)(void *, f32, f32, f32, f32)) &func_8021B988_5D6E58)(arg0, 130.0f, 38.0f, -190.0f, D_08008A10_6C8160) == 0) {
            ((M2C_UNK (*)(s32)) &func_80038B98_39798)(0x155);
            ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_080040B8_6C3808);
        }
    } else if (temp_v0 == 1) {
        if (((s32 (*)(void *, f32, f32, f32, f32)) &func_8021B988_5D6E58)(arg0, -159.0f, -72.0f, -175.0f, D_08008A14_6C8164) == 0) {
            ((M2C_UNK (*)(s32)) &func_80038B98_39798)(0x155);
            ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_080040B8_6C3808);
        }
    } else {
        if (temp_v0 == 2) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8021EC1C_5DA0EC)(arg0, 0.0f, 138.0f, 110.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08003EE0_6C3630);
            return;
        }
        if (temp_v0 == 3) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8021EC1C_5DA0EC)(arg0, 0.0f, 128.0f, 98.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08003EE0_6C3630);
            return;
        }
        if (temp_v0 == 4) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8021EC1C_5DA0EC)(arg0, 0.0f, 118.0f, 86.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08003EE0_6C3630);
            return;
        }
        if (temp_v0 == 5) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8021EC1C_5DA0EC)(arg0, 0.0f, 108.0f, 74.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08003EE0_6C3630);
            return;
        }
        if (temp_v0 == 6) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8021EC1C_5DA0EC)(arg0, 0.0f, 98.0f, 62.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08003EE0_6C3630);
            return;
        }
        if (temp_v0 == 7) {
            ((void (*)(void *, f32, f32, f32, s32)) &func_8021EC1C_5DA0EC)(arg0, 0.0f, 88.0f, 50.0f, 0x79);
            ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08003EE0_6C3630);
        }
    }
}
