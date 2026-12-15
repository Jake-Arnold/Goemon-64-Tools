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

extern u8 func_80013A24_14624[];
#define call_func_80013A24_14624 ((void (*)(M2C_UNK))func_80013A24_14624)
extern u8 func_80013B14_14714[];
#define call_func_80013B14_14714 ((void (*)(M2C_UNK))func_80013B14_14714)
extern u8 func_80023E94_24A94[];
#define call_func_80023E94_24A94 ((s32 (*)(M2C_UNK))func_80023E94_24A94)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((void (*)())func_80034ED4_35AD4)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern f32 D_08002680_7010B0;

void func_08001938_700368(u8 *arg0, u8 *arg1) {
    s32 *state = (s32 *)(arg0 + 0xD0);
    s32 temp_v0;

    temp_v0 = *state;
    switch (temp_v0) {
    case 0:
        call_func_80013A24_14624(0x1E0);
        call_func_80013B14_14714(0x2B8);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x221;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x318;
        call_func_8021664C_5D1B1C(arg0, 0, 0x3F000000, 1);
        M2C_FIELD(arg1, f32 *, 8) = (f32) D_08002680_7010B0;
        M2C_FIELD(arg1, f32 *, 0xC) = 174.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = -127.0f;
        M2C_FIELD(arg1, u16 *, 0x16) = 0x100U;
        ++*state;
        return;
    case 1:
        if (call_func_80023E94_24A94(0xC) != 0) {
            call_func_8021664C_5D1B1C(arg0, 0, 0x3EAAAAAB, 1);
            ++*state;
            return;
        }
        return;
    case 2:
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 2.0f);
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x80);
        if (M2C_FIELD(arg1, f32 *, 0xC) > 500.0f) {
            call_func_80034ED4_35AD4();
        }
        break;
    }
}
