typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E6ED8_5A2EA8();                     /* extern */
M2C_UNK func_801E74AC_5A347C(void *);               /* extern */
M2C_UNK func_801E758C_5A355C(void *);               /* extern */
M2C_UNK func_801E8568_5A4538(void *);               /* extern */
M2C_UNK func_801E98A0_5A5870(void *, M2C_UNK);      /* extern */
extern u8 g_system[];

void func_801E4414_5A03E4(void *arg0, M2C_UNK arg1) {
    func_801E6ED8_5A2EA8();
    if (M2C_FIELD(arg0, u16 *, 0x9A) != 0) {
        func_801E8568_5A4538(arg0);
        func_801E019C_59C16C(arg0, 0x3B);
        return;
    }
    if ((*(u16 *)(g_system + 0x3B0F4 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x68) == 3)) {
        func_801E98A0_5A5870(arg0, 1);
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x98) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0x6C) > -7.0f) {
            func_801E74AC_5A347C(arg0);
            func_801E019C_59C16C(arg0, 0x1C);
            return;
        }
        func_801E758C_5A355C(arg0);
        func_801E019C_59C16C(arg0, 0x1B);
    }
}
