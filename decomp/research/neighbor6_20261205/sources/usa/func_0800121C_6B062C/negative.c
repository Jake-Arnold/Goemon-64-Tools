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
extern char func_801FC590_5B84A0;
#define call_func_801FC590_5B84A0 ((M2C_UNK (*)())&func_801FC590_5B84A0)
extern char func_80221F70_5DD440;
#define call_func_80221F70_5DD440 ((M2C_UNK (*)())&func_80221F70_5DD440)
extern s32 D_8005B1A4;
extern M2C_UNK func_080012C0_6B06D0;
extern M2C_UNK func_08001380_6B0790;

void func_0800121C_6B062C(s32 arg0, M2C_UNK arg1) {
    if (D_8005B1A4 == -0x5) {
        goto block_3;
    }
    if (D_8005B1A4 != 0) {
        goto block_4;
    }
    call_func_8003521C_35E1C(&func_080012C0_6B06D0);
    return;
block_3:
    call_func_801FC590_5B84A0();
    call_func_80221F70_5DD440();
    call_func_80038B98_39798(0x179);
    call_func_8003521C_35E1C(&func_08001380_6B0790);
    return;
block_4:
    D_8005B1A4 = 0;
    return;
}
