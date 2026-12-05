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



extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_80038B98_39798;
#define call_func_80038B98_39798 ((M2C_UNK (*)(M2C_UNK))&func_80038B98_39798)
extern char func_801FB240_5B7150;
#define call_func_801FB240_5B7150 ((M2C_UNK (*)())&func_801FB240_5B7150)
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_08002254_6F5734;

void func_0800496C_6F7E4C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0xDA) == 0) {
        goto block_12;
    }
    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    if (temp_v0 != 0) {
        goto block_3;
    }
    call_func_80038B98_39798(0x224);
    goto block_11;
block_3:
    if (temp_v0 != 1) {
        goto block_5;
    }
    call_func_80038B98_39798(0x224);
    goto block_11;
block_5:
    if (temp_v0 != 2) {
        goto block_7;
    }
    call_func_80038B98_39798(0x15D);
    goto block_11;
block_7:
    if (temp_v0 != 3) {
        goto block_9;
    }
    call_func_80038B98_39798(0x15D);
    goto block_11;
block_9:
    if (temp_v0 != 4) {
        goto block_11;
    }
    call_func_80038B98_39798(0x224);
block_11:
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xD4) = (s32) (M2C_FIELD(&D_8015CC30_15D830, s32 *, 0xD4) | 1);
    call_func_801FB240_5B7150();
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
    call_func_8003521C_35E1C(&func_08002254_6F5734);
block_12:
    return;
}
