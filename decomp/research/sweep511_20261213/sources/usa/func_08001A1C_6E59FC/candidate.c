typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_80218D7C_5D424C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern unsigned char func_80218D90_5D4260[];
#define call_func_8021DB00_5D9090 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80218D90_5D4260)
extern unsigned char func_80218DA8_5D4278[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern unsigned char func_8021927C_5D474C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021927C_5D474C)
extern unsigned char func_80219E70_5D5340[];
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern unsigned char func_8021A644_5D5B14[];
#define call_func_8021F3B4_5DA944 ((M2C_UNK (*)())func_8021A644_5D5B14)
extern unsigned char func_8021A764_5D5C34[];
#define call_func_8021F4D4_5DAA64 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021A764_5D5C34)
extern unsigned char func_8021B064_5D6534[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021B064_5D6534)
extern unsigned char func_8021B09C_5D656C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern unsigned char func_8021C654_5D7B24[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_8021C654_5D7B24)
extern M2C_UNK D_08003130_6E7110;
extern M2C_UNK D_8004B10;
extern M2C_UNK D_8006B10;
extern M2C_UNK func_08002D68_6E6D48;

void func_08001A1C_6E59FC(void *arg0, M2C_UNK arg1) {
    M2C_UNK (*sp2C)(void *, M2C_UNK *, M2C_UNK, M2C_UNK);

    M2C_FIELD(arg0, s16 *, 0x5E) = 0xFF;
    call_func_8021F3B4_5DA944();
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE27E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 4;
    M2C_FIELD(arg0, s8 *, 0x8F) = 6;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s16 *, 0x96) = 0xF3;
    M2C_FIELD(arg0, s8 *, 0x8D) = 3;
    M2C_FIELD(arg0, s8 *, 0x6D) = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08002D68_6E6D48;
    call_func_8021DFEC_5D957C(arg0);
    call_func_8021B3BC_5D694C(arg0, 0, 0x3E800000, 1);
    call_func_8021DAEC_5D907C(arg0, 0xB4, 0x10E, 0);
    call_func_8021DB00_5D9090(arg0, 0x28, 0x14, 0x14, 0);
    call_func_8021DB18_5D90A8(arg0, 0x78, 0x78, 0);
    call_func_802213C4_5DC954(arg0);
    call_func_8021EBE0_5DA170(arg0, 0x19, 0);
    sp2C = call_func_8021F4D4_5DAA64;
    (*((M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))&sp2C))(arg0, &D_8004B10, 3, 2);
    (*((M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))&sp2C))(arg0, &D_8006B10, 4, 2);
    call_func_8021FDD4_5DB364(arg0, &D_08003130_6E7110, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
