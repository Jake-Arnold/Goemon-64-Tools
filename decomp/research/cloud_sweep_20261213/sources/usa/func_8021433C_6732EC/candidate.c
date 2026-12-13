typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)
s32 func_800103DC_10FDC(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800114B8_120B8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_800119D4_125D4(M2C_UNK *, M2C_UNK);        /* extern */
s32 func_800148F0_154F0(s32, M2C_UNK);              /* extern */
M2C_UNK *func_80034E08_35A08(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80211870_670820();                     /* extern */
M2C_UNK func_80213988_672938(s32);                  /* extern */
M2C_UNK func_80214284_673234(M2C_UNK *);            /* extern */
extern u8 D_3ADCA[];
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK func_80213D14_672CC4;
extern M2C_UNK func_80213F30_672EE0;

M2C_UNK *func_8021433C_6732EC(s32 arg0) {
    M2C_UNK *temp_v0;
    s32 temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v1;

    if (arg0 == 0) {
        return NULL;
    }
    temp_v0 = func_80034E08_35A08((M2C_UNK *)arg0,&func_80213F30_672EE0, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_v1 = (u8 *)temp_v0 + 0x5C;
    func_80211870_670820();
    func_800114B8_120B8(temp_v0, 2, 0);
    temp_v0_2 = func_800103DC_10FDC(temp_v0, 0x73, 0xA);
    M2C_FIELD(temp_v1, s32 *, 0) = temp_v0_2;
    if (temp_v0_2 == -1) {
        func_80214284_673234(temp_v0);
        return NULL;
    }
    temp_v0_3 = M2C_FIELD(temp_v0, u8 **, 0x1C);
    M2C_FIELD(temp_v0_3, s16 *, 0x1C) = 0x16;
    M2C_FIELD(temp_v0_3, s16 *, 0x20) = 0x18;
    temp_v0_2 = func_800119D4_125D4(temp_v0, 0xB);
    M2C_FIELD(temp_v1, s32 *, 0x20) = temp_v0_2;
    if (temp_v0_2 == 0) {
        func_80214284_673234(temp_v0);
        return NULL;
    }
    temp_v0_2 = func_800119D4_125D4(temp_v0, 9);
    M2C_FIELD(temp_v1, s32 *, 0x24) = temp_v0_2;
    if (temp_v0_2 == 0) {
        func_80214284_673234(temp_v0);
        return NULL;
    }
    temp_v0_2 = func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x2580);
    M2C_FIELD(temp_v1, s32 *, 8) = temp_v0_2;
    if (temp_v0_2 == 0) {
        func_80214284_673234(temp_v0);
        return NULL;
    }
    func_80213988_672938(M2C_FIELD(temp_v1, s32 *, 0));
    M2C_FIELD(temp_v1, M2C_UNK **, 0x1C) = func_80034E08_35A08(temp_v0, &func_80213D14_672CC4, 0);
    M2C_FIELD(temp_v1, s32 *, 0xC) = 9;
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0xFC;
    M2C_FIELD(temp_v1, s32 *, 0x14) = -0x1C;
    *(u8 *)(D_3ADCA + D_8015C5C8_15D1C8) = 2;
    return temp_v0;
}
