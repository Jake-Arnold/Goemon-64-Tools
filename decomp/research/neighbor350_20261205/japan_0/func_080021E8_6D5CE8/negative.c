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
extern char func_80013D54_14954;
extern char func_80034E8C_35A8C;
extern char func_80222B58_5DE0E8;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_080022AC_6D5DAC;
extern M2C_UNK func_0800243C_6D5F3C;

void func_080021E8_6D5CE8(void *arg0, M2C_UNK arg1) {
    u8 *sp2C;
     s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 2);
    if (temp_v0 == 0) {
        ((void (*)(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK))&func_8000F1E0_FDE0)(0x259, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        sp2C = ((u8 * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))&func_80222B58_5DE0E8)(arg0, &func_0800243C_6D5F3C, 0xA, 0.0f, 12.0f, 10.0f, 0);
        if (sp2C != NULL) {
            M2C_FIELD(sp2C, s16 *, 0x28) = 0x20;
            M2C_FIELD(sp2C, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))&func_80013D54_14954)(0x20);
        }
        ((void (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_080022AC_6D5DAC);
    }
}
