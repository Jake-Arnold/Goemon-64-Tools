typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_080099EC_6C176C[];
#define call_func_080099EC_6C176C ((M2C_UNK (*)(void *))func_080099EC_6C176C)
extern unsigned char func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((M2C_UNK (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)
extern unsigned char func_80222A20_5DDFB0[];
#define call_func_80222A20_5DDFB0 ((M2C_UNK (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_80222A20_5DDFB0)
extern unsigned char func_80222ABC_5DE04C[];
#define call_func_80222ABC_5DE04C ((M2C_UNK (*)(void *, s32, M2C_UNK, M2C_UNK, s32))func_80222ABC_5DE04C)
extern unsigned char func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, M2C_UNK *, M2C_UNK, s32, f32, f32, s32))func_80222B58_5DE0E8)
extern void *D_8020151C_5BD4EC;
extern M2C_UNK func_08000960_6B86E0;
extern M2C_UNK func_08000BB0_6B8930;

void func_08000718_6B8498(void *arg0, void *arg1) {
    void *sp34;
    void *sp30;
    void *temp_v1;

    sp34 = M2C_FIELD(arg0, void **, 0xD0);
    temp_v1 = M2C_FIELD(sp34, void **, 0x18);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) (M2C_FIELD(arg1, f32 *, 0x24) + 1.0f);
    if (M2C_FIELD(arg1, f32 *, 0x24) > 30.0f) {
        M2C_FIELD(arg1, f32 *, 0x24) = 30.0f;
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 1) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(temp_v1, u16 *, 0x16);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 2) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(temp_v1, u16 *, 0x16) - 0x100) & 0x3FF);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 4) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(temp_v1, u16 *, 0x16) + 0x100) & 0x3FF);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 8) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(temp_v1, u16 *, 0x16) + 0x200) & 0x3FF);
    }
    if (M2C_FIELD(sp34, s32 *, 0xE8) & 0x80) {
        call_func_80034E8C_35A8C(&func_08000960_6B86E0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x100) {
        call_func_80222A20_5DDFB0(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0);
    } else if (M2C_FIELD(arg0, s32 *, 0xE8) & 0x4000) {
        call_func_80222ABC_5DE04C(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xEC) / 4, 0, 0xFF, 0);
    } else {
        call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0xFF, 0);
    }
    call_func_080099EC_6C176C(arg0);
    if (!(M2C_FIELD(sp34, s32 *, 0xE8) & 0x80)) {
        if (!(M2C_FIELD(arg0, s32 *, 0xE8) & 0x100) && !(M2C_FIELD(arg0, s32 *, 0xE8) & 0x4000) && (M2C_FIELD(sp34, s32 *, 0xE8) & 0x400)) {
            sp30 = call_func_80222B58_5DE0E8(arg0, &func_08000BB0_6B8930, 0xA, M2C_FIELD(D_8020151C_5BD4EC, s32 *, 8), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10), 0);
            if (sp30 != NULL) {
                M2C_FIELD(sp30, s16 *, 0x28) = 0x1D;
                M2C_FIELD(sp30, s32 *, 0x2C) = call_func_80013D54_14954(0x1D);
                M2C_FIELD(sp30, void **, 0xD0) = sp34;
                M2C_FIELD(sp30, void **, 0xD4) = arg0;
            }
        }
    }
}
