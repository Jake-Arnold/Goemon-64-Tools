typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8000F228_FE28[];
#define call_func_8000F228_FE28 ((void (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F228_FE28)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((void (*)(void *, M2C_UNK))func_8021E548_5D9AD8)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08004664_6E7FD4;

void func_080045A4_6E7F14(void *arg0, s32 arg1) {

    call_func_8021E548_5D9AD8(arg0, 16);
    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return;
    M2C_FIELD(arg0, u16 *, 0x8A) = 0x3bU;
    if (M2C_FIELD(&D_80162420_163020, u8 *, 0x13A)++ & 1) {
        call_func_8000F228_FE28(0x25E, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    } else {
        call_func_8000F228_FE28(0x25F, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    }
    call_func_80034E8C_35A8C(&func_08004664_6E7FD4);
}
