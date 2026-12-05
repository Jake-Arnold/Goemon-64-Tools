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

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))



extern char func_8000F1E0_FDE0;
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))&func_8000F1E0_FDE0)
extern char func_80034B44_35744;
#define call_func_80034B44_35744 ((M2C_UNK (*)())&func_80034B44_35744)
extern char func_8021BF18_5D74A8;
#define call_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))&func_8021BF18_5D74A8)
extern char func_8021EB78_5DA108;
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(s32, M2C_UNK))&func_8021EB78_5DA108)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_80216ED8_5D2468;

void func_08004B74_6E3304(void *arg0, void *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((M2C_FIELD(arg1, u16 *, 0x14) + 0x100) & 0x3FF);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_v0 & 0x1000) {
        var_v1 = M2C_FIELD(&D_80162420_163020, u8 *, 0x13B) & 1;
        M2C_FIELD(&D_80162420_163020, u8 *, 0x13B) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0x13B) + 1);
        if (var_v1 != 0) {
            call_func_8000F1E0_FDE0(0x266, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        } else {
            call_func_8000F1E0_FDE0(0x267, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        }
        M2C_FIELD(arg0, u8 *, 0xED) = (u8) (M2C_FIELD(arg0, u8 *, 0xED) + 1);
        M2C_FIELD(arg0, f32 *, 0x7C) = 2.5f;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xED) == 3) {
        if (!(M2C_FIELD(arg0, f32 *, 0x7C) < 0.0f)) {
            goto block_7;
        }
        goto block_9;
    }
block_7:
    if (!(temp_v0 & 0x2000)) {
        if (temp_v0 & 0x200) {
            goto block_9;
        }
    } else {
block_9:
        temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
        if (temp_v0_2 != 0) {
            call_func_8021EB78_5DA108(temp_v0_2, 0x3F000000);
        }
        call_func_80034B44_35744();
    }
}
