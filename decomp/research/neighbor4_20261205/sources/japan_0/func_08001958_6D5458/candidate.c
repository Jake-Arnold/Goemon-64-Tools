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
s32 func_080016A8_6D51A8();
extern char func_80034E8C_35A8C;
extern s32 func_080019D0_6D54D0;

void func_08001958_6D5458(void *arg0, void *arg1) {
    s32 temp_v0;

    if (func_080016A8_6D51A8() == 0) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 0x20) & 0x3FF);
        if ((temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A)--) == 0) {
            M2C_FIELD(arg0, u16 *, 0x8A) = 0x20U;
            ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_080019D0_6D54D0);
        }
    }
}
