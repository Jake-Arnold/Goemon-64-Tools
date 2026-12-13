typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern unsigned char func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern unsigned char func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)
extern unsigned char func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern unsigned char func_8021F3B4_5DA944[];
#define call_func_8021F3B4_5DA944 ((M2C_UNK (*)())func_8021F3B4_5DA944)
extern unsigned char func_8021F4D4_5DAA64[];
#define call_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021F4D4_5DAA64)
extern unsigned char func_8021FDD4_5DB364[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021FDD4_5DB364)
extern unsigned char func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern unsigned char func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_802213C4_5DC954)
extern void D_08003B10_6D7610(void);
extern M2C_UNK D_080046B0_6D81B0;

void func_08001720_6D5220(void *arg0, void *arg1) {
    M2C_UNK *sp24;
    M2C_UNK (*sp20)(void *, M2C_UNK *, M2C_UNK, M2C_UNK);

    call_func_8021F3B4_5DA944();
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE87E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 3;
    M2C_FIELD(arg0, s8 *, 0x8F) = 4;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    call_func_8021DFEC_5D957C(arg0);
    call_func_8021B3BC_5D694C(arg0, 0, 0x3EAAAAAB, 1);
    call_func_8021DB18_5D90A8(arg0, 0x28, 0x28, 0);
    call_func_802213C4_5DC954(arg0);
    call_func_8021EBE0_5DA170(arg0, 0xA, 0);
    sp24 = (M2C_UNK *)&D_08003B10_6D7610; sp20 = call_func_8021F4D4_5DAA64;
    (*((M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))&sp20))(arg0, (*(M2C_UNK **)&sp24), 3, 2);
    (*((M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))&sp20))(arg0, (*(M2C_UNK **)&sp24), 4, 2);
    M2C_FIELD(arg0, s16 *, 0xB4) = (s16) (s32) M2C_FIELD(arg1, f32 *, 0xC);
    call_func_8021FDD4_5DB364(arg0, &D_080046B0_6D81B0, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
