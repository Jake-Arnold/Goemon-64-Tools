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
#define NULL ((u8 *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))



extern char func_08003C40_6DDB10;
#define call_func_08003C40_6DDB10 ((M2C_UNK (*)())&func_08003C40_6DDB10)
extern char func_8000F420_10020;
#define call_func_8000F420_10020 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, u8 *, M2C_UNK))&func_8000F420_10020)
extern char func_800141C4_14DC4;
#define call_func_800141C4_14DC4 ((s32 (*)(M2C_UNK))&func_800141C4_14DC4)
extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_802171A8_5D2678;
#define call_func_802171A8_5D2678 ((u8 * (*)(u8 *, M2C_UNK *, M2C_UNK))&func_802171A8_5D2678)
extern char func_802176C4_5D2B94;
#define call_func_802176C4_5D2B94 ((M2C_UNK (*)(u8 *, M2C_UNK, u8 *))&func_802176C4_5D2B94)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080038AC_6DD77C;
extern M2C_UNK func_802141AC_5CF67C;

void func_080037A4_6DD674(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    volatile u8 *sp24;

    call_func_08003C40_6DDB10();
    if (M2C_FIELD(arg1, f32 *, 0x28) != 8.0f) {
        goto block_2;
    }
    call_func_8000F420_10020(0x23A, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
block_2:
    if (!(M2C_FIELD(arg1, u8 *, 0x7C) & 2)) {
        goto block_8;
    }
    if (M2C_FIELD(arg0, u8 *, 0x8D) != 0) {
        goto block_7;
    }
    call_func_802176C4_5D2B94(arg0, 4, arg1);
    temp_v0 = call_func_802171A8_5D2678(arg0, &func_802141AC_5CF67C, 9);
    if (temp_v0 == NULL) {
        goto block_6;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x24;
    sp24 = temp_v0;
    M2C_FIELD(sp24, s32 *, 0x2C) = call_func_800141C4_14DC4(0x24);
block_6:
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
block_7:
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
    call_func_8003521C_35E1C(&func_080038AC_6DD77C);
block_8:
    return;
}
