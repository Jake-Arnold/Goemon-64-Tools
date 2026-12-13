typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_800041DC_4DDC(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
int func_80229C68_5E51F8(void *);                   /* extern */
int func_80229D70_5E5300(void *);                   /* extern */
s32 func_8022B0BC_5E664C(void *, u16, u16);         /* extern */
extern int sprintf(void *, const void *, ...);         /* extern */
extern M2C_UNK D_8023F91C_5FAEAC;
extern M2C_UNK D_8023F924_5FAEB4;
extern s32 D_80240120_5FB6B0;
extern M2C_UNK D_80240130_5FB6C0;

s32 func_80229EC8_5E5458(void *arg0) {
    unsigned short message;

    if (D_80240120_5FB6B0 == 2) {
        return 0;
    }
    if (D_80240120_5FB6B0 == 0) {
        message = func_80229C68_5E51F8(arg0);
        sprintf(&D_80240130_5FB6C0, &D_8023F91C_5FAEAC, M2C_FIELD(arg0, u16 *, 0xEA));
        func_800041DC_4DDC(5, &D_80240130_5FB6C0, 0x30, 0x30);
        return func_8022B0BC_5E664C(arg0, M2C_FIELD(arg0, u16 *, 0xEA), message);
    }
    if (D_80240120_5FB6B0 == 1) {
        message = func_80229D70_5E5300(arg0);
        sprintf(&D_80240130_5FB6C0, &D_8023F924_5FAEB4, M2C_FIELD(arg0, u16 *, 0xEA));
        func_800041DC_4DDC(5, &D_80240130_5FB6C0, 0x30, 0x30);
        return func_8022B0BC_5E664C(arg0, M2C_FIELD(arg0, u16 *, 0xEA), message);
    }
    return 0;
}
