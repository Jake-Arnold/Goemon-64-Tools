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

extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021DAEC_5D907C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)())func_8021DFEC_5D957C)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern u8 func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_802213C4_5DC954)
extern M2C_UNK func_080030D0_6E6A40;

void func_08002FF8_6E6968(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE0FE1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 2;
    M2C_FIELD(arg0, s8 *, 0x8F) = 3;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    call_func_8021DFEC_5D957C();
    call_func_8021B3BC_5D694C(arg0, 0, 0x3EAAAAAB, 1);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    call_func_802213C4_5DC954(arg0);
    call_func_8021DAEC_5D907C(arg0, 0x3C, 0xB4, 0);
    call_func_8021EBE0_5DA170(arg0, 0xA, 0);
    call_func_80034E8C_35A8C(&func_080030D0_6E6A40);
}
