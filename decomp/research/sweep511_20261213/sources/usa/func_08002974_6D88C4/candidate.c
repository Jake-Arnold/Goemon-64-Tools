typedef signed char s8;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_80217360_5D2830[];
#define call_func_8021C0D0_5D7660 ((void * (*)(void *, M2C_UNK, M2C_UNK))func_80217360_5D2830)
extern unsigned char func_8021B064_5D6534[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021B064_5D6534)
extern M2C_UNK D_08003E00_6D9D50;
extern M2C_UNK func_08002C18_6D8B68;

void func_08002974_6D88C4(void *arg0, M2C_UNK arg1) {
    void *(*factory)(void *, M2C_UNK, M2C_UNK);
    void *(*sp20)(void *, M2C_UNK, M2C_UNK);
    void *temp_v0;
    void *temp_v0_2;

    call_func_8021FDD4_5DB364(arg0, &D_08003E00_6D9D50, 0);
    factory = call_func_8021C0D0_5D7660;
    sp20 = factory;
    temp_v0 = factory(arg0, 0x10F, 6);
    factory = (*(void *(**)(void *, int, int))&sp20);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, void **, 0xD0) = arg0;
        M2C_FIELD(temp_v0, s8 *, 0xD4) = 0;
    }
    temp_v0_2 = factory(arg0, 0x10F, 6);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, void **, 0xD0) = arg0;
        M2C_FIELD(temp_v0_2, s8 *, 0xD4) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x200);
    M2C_FIELD(arg0, s8 *, 0xDC) = 2;
    call_func_8021B3BC_5D694C(arg0, 1, 0x3EAAAAAB, 1);
    call_func_80034E8C_35A8C(&func_08002C18_6D8B68);
}
