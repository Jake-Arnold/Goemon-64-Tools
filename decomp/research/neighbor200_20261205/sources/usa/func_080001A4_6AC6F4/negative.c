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

extern char func_802171A8_5D2678;
extern char func_800141C4_14DC4;
extern M2C_UNK D_8015CC30_15D830;
extern s32 func_08000224_6AC774;

void func_080001A4_6AC6F4(void *arg0, M2C_UNK arg1) {
    s32 sp18;
    s32 temp_v0;

    if (!(M2C_FIELD(&D_8015CC30_15D830, u16 *, 0) & 0x3F)) {
        temp_v0 = ((s32 (*)(void *, M2C_UNK *, M2C_UNK)) &func_802171A8_5D2678)(arg0, &func_08000224_6AC774, 6);
        if (temp_v0 != 0) {
            M2C_FIELD(temp_v0, s16 *, 0x29) = 0x18;
            sp18 = temp_v0;
            M2C_FIELD(sp18, s32 *, 0x2C) = ((s32 (*)(M2C_UNK)) &func_800141C4_14DC4)(0x18);
            M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x184) = (u16) (M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x184) + 1);
        }
    }
}
