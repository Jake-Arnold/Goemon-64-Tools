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

extern s8 D_3AE20[];

extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_801DACDC_596BEC;
#define call_func_801DACDC_596BEC ((M2C_UNK (*)(void *, M2C_UNK))&func_801DACDC_596BEC)
extern char func_8021D9A8_5D8E78;
#define call_func_8021D9A8_5D8E78 ((s32 (*)(void *, M2C_UNK, M2C_UNK))&func_8021D9A8_5D8E78)
extern s32 D_8015C5C8_15D1C8;
extern void *D_801FC604_5B8514;
extern void *D_801FC614_5B8524;
extern void *D_801FC61C_5B852C;
extern M2C_UNK func_08000338_721958;

void func_08000240_721860(void *arg0, M2C_UNK arg1) {
    f32 var_f0;
    u16 var_v0;

    *M2C_FIELD(D_801FC604_5B8514, s16 **, 0x5C) = 0;
    D_3AE20[D_8015C5C8_15D1C8] = 0x6;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s16 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s16 *, 0x18) = 0;
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8);
    M2C_FIELD(D_801FC614_5B8524, f32 *, 8) = var_f0;
    M2C_FIELD(D_801FC61C_5B852C, f32 *, 8) = var_f0;
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10);
    M2C_FIELD(D_801FC614_5B8524, f32 *, 0x10) = var_f0;
    M2C_FIELD(D_801FC61C_5B852C, f32 *, 0x10) = var_f0;
    var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x16);
    M2C_FIELD(D_801FC614_5B8524, u16 *, 0x16) = var_v0;
    M2C_FIELD(D_801FC61C_5B852C, u16 *, 0x16) = var_v0;
    if (call_func_8021D9A8_5D8E78(D_801FC604_5B8514, 0x300, 0x20) == 0) {
        goto block_2;
    }
    call_func_801DACDC_596BEC(D_801FC604_5B8514, 0);
    call_func_8003521C_35E1C(&func_08000338_721958);
block_2:
    return;
}
