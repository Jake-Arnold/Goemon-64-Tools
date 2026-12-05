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
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021B3BC_5D694C;
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021B3BC_5D694C)
extern char func_8021DB00_5D9090;
#define call_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))&func_8021DB00_5D9090)
extern char func_8021DFEC_5D957C;
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))&func_8021DFEC_5D957C)
extern char func_8021EBE0_5DA170;
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021EBE0_5DA170)
extern char func_8021F3B4_5DA944;
#define call_func_8021F3B4_5DA944 ((M2C_UNK (*)())&func_8021F3B4_5DA944)
extern char func_8021F4D4_5DAA64;
#define call_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))&func_8021F4D4_5DAA64)
extern char func_802213C4_5DC954;
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))&func_802213C4_5DC954)
extern char func_8022B5B0_5E6B40;
#define call_func_8022B5B0_5E6B40 ((M2C_UNK (*)(void *, u16))&func_8022B5B0_5E6B40)
extern M2C_UNK D_080034A0_6D6FA0;
extern M2C_UNK func_08000C00_6D4700;
extern M2C_UNK func_08001204_6D4D04;

void func_080010D0_6D4BD0(void *arg0, M2C_UNK arg1) {
    call_func_8021F3B4_5DA944();
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x130;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AF07E3;
    M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 3;
    M2C_FIELD(arg0, s8 *, 0x8F) = 4;
    M2C_FIELD(arg0, s8 *, 0x8D) = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08000C00_6D4700;
    call_func_8021DFEC_5D957C(arg0);
    call_func_802213C4_5DC954(arg0);
    call_func_8021EBE0_5DA170(arg0, 0xA, 0);
    call_func_8021B3BC_5D694C(arg0, 0, 0x3EAAAAAB, 1);
    call_func_8021F4D4_5DAA64(arg0, &D_080034A0_6D6FA0, 3, 2);
    call_func_8022B5B0_5E6B40(arg0, M2C_FIELD(arg0, u16 *, 0xD2));
    call_func_8021DB00_5D9090(arg0, 0x10, 8, 8, 0);
    call_func_80034E8C_35A8C(&func_08001204_6D4D04);
}
