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
extern char func_8021DB00_5D9090;
#define call_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))&func_8021DB00_5D9090)
extern char func_8021DB18_5D90A8;
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)
extern char func_8021DFEC_5D957C;
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))&func_8021DFEC_5D957C)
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
extern M2C_UNK D_08001B50_6ED580;
extern M2C_UNK D_08001CA0_6ED6D0;

void func_08000808_6EC238(void *arg0, M2C_UNK arg1) {
    call_func_8021F3B4_5DA944();
    M2C_FIELD(arg0, s32 *, 0x60) = 0x022087E1;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    call_func_8021DFEC_5D957C(arg0);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x221;
    call_func_8021B3BC_5D694C(arg0, 0, 0x3F800000, 1);
    call_func_8021DAEC_5D907C(arg0, 0x50, 0xB4, 0);
    call_func_8021DB18_5D90A8(arg0, 0x3C, 0x3C, 0);
    call_func_8021DB00_5D9090(arg0, 0x10, 8, 8, 0);
    call_func_8021EBE0_5DA170(arg0, 0xA, 0);
    call_func_8021F4D4_5DAA64(arg0, &D_08001B50_6ED580, 3, 2);
    call_func_8021FDD4_5DB364(arg0, &D_08001CA0_6ED6D0, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
