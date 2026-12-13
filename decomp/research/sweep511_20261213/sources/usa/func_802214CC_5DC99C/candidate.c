typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void func_8003521C_35E1C(M2C_UNK *); /* extern */
s32 func_8003F1D8_3FDD8();                          /* extern */
extern void func_80221CCC_5DD19C(void *, void *); /* extern */
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_8015CC30_15D830;
extern char D_CF89C[];
extern M2C_UNK func_80221584_5DCA54;
extern M2C_UNK func_80221F34_5DD404;

void func_802214CC_5DC99C(void *arg0, void *arg1) {

    if (func_8003F1D8_3FDD8() == 0) {
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x100;
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x400;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x14E);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x150);
        M2C_FIELD(arg1, u16 *, 0x7E) = (u16) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x154);
        M2C_FIELD(arg1, s8 *, 0x7C) = (s8) M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x156);
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        *(int *)(D_CF89C + D_8015C5C8_15D1C8) = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_80221584_5DCA54;
        func_8003521C_35E1C(&func_80221F34_5DD404);
        return;
    }
    func_80221CCC_5DD19C(arg0, arg1);
}
