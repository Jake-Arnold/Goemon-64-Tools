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



extern char func_8021B3BC_5D694C;
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021B3BC_5D694C)
extern char func_8021DAEC_5D907C;
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DAEC_5D907C)
extern char func_8021DB18_5D90A8;
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)
extern char func_8021DFEC_5D957C;
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *, void *))&func_8021DFEC_5D957C)
extern char func_8021EBE0_5DA170;
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021EBE0_5DA170)
extern char func_8021F3B4_5DA944;
#define call_func_8021F3B4_5DA944 ((M2C_UNK (*)())&func_8021F3B4_5DA944)
extern char func_8021F4D4_5DAA64;
#define call_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))&func_8021F4D4_5DAA64)
extern char func_8021FDD4_5DB364;
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))&func_8021FDD4_5DB364)
extern char func_8021FE0C_5DB39C;
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)
extern char func_802213C4_5DC954;
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))&func_802213C4_5DC954)
extern M2C_UNK D_08001CC0_6ED6F0;
extern f32 D_08001DEC_6ED81C;
extern M2C_UNK D_8002980;

void func_08000E64_6EC894(void *arg0, void *arg1) {
f32 var_f0; s32 var_v0;  call_func_8021F3B4_5DA944(); var_f0 = D_08001DEC_6ED81C;
    var_v0 = 3;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AF07E1;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 3;
    M2C_FIELD(arg0, s8 *, 0x8F) = 4;
    M2C_FIELD(arg0, s8 *, 0x8D) = 3;
    M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
    call_func_8021DFEC_5D957C(arg0, arg1);
    call_func_8021DAEC_5D907C(arg0, 0, 0, 0);
    call_func_8021DB18_5D90A8(arg0, 0x190, 0xA, 0);
    call_func_8021B3BC_5D694C(arg0, 1, 0x3EAAAAAB, 1);
    call_func_8021F4D4_5DAA64(arg0, &D_8002980, 3, 2);
    call_func_802213C4_5DC954(arg0);
    call_func_8021EBE0_5DA170(arg0, 5, 0);
    call_func_8021FDD4_5DB364(arg0, &D_08001CC0_6ED6F0, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
    return;
}
