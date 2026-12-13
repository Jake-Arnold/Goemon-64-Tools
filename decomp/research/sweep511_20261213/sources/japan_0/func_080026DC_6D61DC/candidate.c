typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern unsigned char func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)
extern unsigned char func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern unsigned char func_8021F3B4_5DA944[];
#define call_func_8021F3B4_5DA944 ((M2C_UNK (*)())func_8021F3B4_5DA944)
extern unsigned char func_8021F4D4_5DAA64[];
#define call_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021F4D4_5DAA64)
extern unsigned char func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_802213C4_5DC954)
extern unsigned char func_8022B5B0_5E6B40[];
#define call_func_8022B5B0_5E6B40 ((M2C_UNK (*)(void *, u16))func_8022B5B0_5E6B40)
extern M2C_UNK D_8005520;
extern M2C_UNK func_08002804_6D6304;

void func_080026DC_6D61DC(void *arg0, M2C_UNK arg1) {
    M2C_UNK *sp24;
    M2C_UNK (*sp20)(void *, M2C_UNK *, M2C_UNK, M2C_UNK);

    call_func_8021F3B4_5DA944();
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xFD;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE87E1;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(arg0, s8 *, 0x8E) = 4;
    M2C_FIELD(arg0, s8 *, 0x8F) = 5;
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    call_func_8021DFEC_5D957C(arg0);
    call_func_802213C4_5DC954(arg0);
    call_func_8021EBE0_5DA170(arg0, 0xA, 0);
    call_func_8022B5B0_5E6B40(arg0, M2C_FIELD(arg0, u16 *, 0xD2));
    call_func_8021B3BC_5D694C(arg0, 1, 0x3EAAAAAB, 0);
    sp24 = &D_8005520; sp20 = call_func_8021F4D4_5DAA64;
    (*((M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))&sp20))(arg0, (*(M2C_UNK **)&sp24), 3, 2);
    (*((M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))&sp20))(arg0, (*(M2C_UNK **)&sp24), 4, 2);
    call_func_80034E8C_35A8C(&func_08002804_6D6304);
}
