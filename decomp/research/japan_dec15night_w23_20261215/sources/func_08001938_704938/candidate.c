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

extern void func_800135B4_141B4(M2C_UNK);
#define call_func_800135B4_141B4 ((void (*)(M2C_UNK))func_800135B4_141B4)
extern void func_800136A4_142A4(M2C_UNK);
#define call_func_800136A4_142A4 ((void (*)(M2C_UNK))func_800136A4_142A4)
extern s32 func_80023B54_24754(M2C_UNK);
#define call_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023B54_24754)
extern void func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern f32 D_08002650_705650;

void func_08001938_704938(u8 *arg0, u8 *arg1) {
    s32 *state = (s32 *)(arg0 + 0xD0);
    s32 temp_v0;

    temp_v0 = *state;
    switch (temp_v0) {
    case 0:
        call_func_800135B4_141B4(0x1E4);
        call_func_800136A4_142A4(0x2B8);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x221;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x318;
        call_func_8021B3BC_5D694C(arg0, 0, 0x3F000000, 1);
        M2C_FIELD(arg1, f32 *, 8) = (f32) D_08002650_705650;
        M2C_FIELD(arg1, f32 *, 0xC) = 174.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = -127.0f;
        M2C_FIELD(arg1, u16 *, 0x16) = 0x100U;
        ++*state;
        return;
    case 1:
        if (call_func_80023B54_24754(0xC) != 0) {
            call_func_8021B3BC_5D694C(arg0, 0, 0x3EAAAAAB, 1);
            ++*state;
            return;
        }
        return;
    case 2:
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 2.0f);
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x80);
        break;
    }
}
