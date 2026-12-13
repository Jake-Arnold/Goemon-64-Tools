typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_800042AC_4EAC(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
int func_80224EF8_5E03C8(void *);                   /* extern */
int func_80225000_5E04D0(void *);                   /* extern */
s32 func_80226580_5E1A50(void *, u16, u16);         /* extern */
extern int sprintf(void *, const void *, ...);         /* extern */
extern M2C_UNK D_8023ABFC_5F60CC;
extern M2C_UNK D_8023AC04_5F60D4;
extern s32 D_8023B410_5F68E0;
extern M2C_UNK D_8023B420_5F68F0;

s32 func_80225060_5E0530(void *arg0) {
    unsigned short message;

    if (D_8023B410_5F68E0 == 2) {
        return 0;
    }
    if (D_8023B410_5F68E0 == 0) {
        message = func_80224EF8_5E03C8(arg0);
        sprintf(&D_8023B420_5F68F0, &D_8023ABFC_5F60CC, M2C_FIELD(arg0, u16 *, 0xEA));
        func_800042AC_4EAC(5, &D_8023B420_5F68F0, 0x30, 0x30);
        return func_80226580_5E1A50(arg0, M2C_FIELD(arg0, u16 *, 0xEA), message);
    }
    if (D_8023B410_5F68E0 == 1) {
        message = func_80225000_5E04D0(arg0);
        sprintf(&D_8023B420_5F68F0, &D_8023AC04_5F60D4, M2C_FIELD(arg0, u16 *, 0xEA));
        func_800042AC_4EAC(5, &D_8023B420_5F68F0, 0x30, 0x30);
        return func_80226580_5E1A50(arg0, M2C_FIELD(arg0, u16 *, 0xEA), message);
    }
    return 0;
}
