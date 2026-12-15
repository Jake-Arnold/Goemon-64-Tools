typedef void (*OverlayCallback)();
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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

extern M2C_UNK func_80024088_24C88(M2C_UNK);
#define call_func_80024088_24C88 ((M2C_UNK (*)(M2C_UNK))func_80024088_24C88)
extern s32 func_800240DC_24CDC(M2C_UNK);
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern M2C_UNK func_8003521C_35E1C(OverlayCallback);
#define call_func_8003521C_35E1C ((M2C_UNK (*)(OverlayCallback))func_8003521C_35E1C)
extern s32 func_8003F1D8_3FDD8();
#define call_func_8003F1D8_3FDD8 ((s32 (*)())func_8003F1D8_3FDD8)
extern M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern M2C_UNK func_802204FC_5DB9CC(void *, M2C_UNK);
#define call_func_802204FC_5DB9CC ((M2C_UNK (*)(void *, M2C_UNK))func_802204FC_5DB9CC)
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_8015CC30_15D830;
extern u8 D_CF89C[];
extern void func_080018B4_718754();
extern void func_08001AE4_718984();
extern void func_80221F34_5DD404();

void func_08001754_7185F4(u8 *arg0, u8 *arg1) {
    s32 temp_t7;

    if (call_func_800240DC_24CDC(5) == 0) {
        call_func_802204FC_5DB9CC(arg0, 0);
    }
    if (call_func_8003F1D8_3FDD8() == 0) {
        call_func_80024088_24C88(4);
        if (call_func_800240DC_24CDC(0x7D) != 0) {
            call_func_80024088_24C88(0x7D);
            call_func_8021664C_5D1B1C(arg0, 0, 0x3E800000, 1);
            call_func_8003521C_35E1C(&func_08001AE4_718984);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x100;
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x400;
        *(s32 *)(D_CF89C + D_8015C5C8_15D1C8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x14E);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x150);
        M2C_FIELD(arg1, u16 *, 0x7E) = (u16) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x154);
        M2C_FIELD(arg1, s8 *, 0x7C) = (s8) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x156);
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(arg0, OverlayCallback *, 0xBC) = &func_080018B4_718754;
        call_func_8003521C_35E1C(&func_80221F34_5DD404);
    }
}
