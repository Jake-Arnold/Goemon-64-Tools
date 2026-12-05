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

extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_801E019C_59C16C;
#define call_func_801E019C_59C16C ((M2C_UNK (*)(void *, M2C_UNK))&func_801E019C_59C16C)
extern char func_80222718_5DDCA8;
#define call_func_80222718_5DDCA8 ((s32 (*)(void *, M2C_UNK, M2C_UNK))&func_80222718_5DDCA8)
extern s32 g_system_ptr;
extern void *D_80201514_5BD4E4;
extern void *D_80201524_5BD4F4;
extern void *D_8020152C_5BD4FC;
extern M2C_UNK func_08000338_725D68;

void func_08000240_725C70(void *arg0, M2C_UNK arg1) {
    f32 var_f0;
    u16 var_v0;

    *M2C_FIELD(D_80201514_5BD4E4, s16 **, 0x5C) = 0x1;
    D_3AE20[g_system_ptr] = 2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s16 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s16 *, 0x18) = 0;
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8);
    M2C_FIELD(D_80201524_5BD4F4, f32 *, 8) = var_f0;
    M2C_FIELD(D_8020152C_5BD4FC, f32 *, 8) = var_f0;
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10);
    M2C_FIELD(D_80201524_5BD4F4, f32 *, 0x10) = var_f0;
    M2C_FIELD(D_8020152C_5BD4FC, f32 *, 0x10) = var_f0;
    var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x16);
    M2C_FIELD(D_80201524_5BD4F4, u16 *, 0x16) = var_v0;
    M2C_FIELD(D_8020152C_5BD4FC, u16 *, 0x16) = var_v0;
    if (call_func_80222718_5DDCA8(D_80201514_5BD4E4, 0x300, 0x20) == 0) {
        goto block_2;
    }
    call_func_801E019C_59C16C(D_80201514_5BD4E4, 0);
    call_func_80034E8C_35A8C(&func_08000338_725D68);
block_2:
    return;
}
