typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void func_80034E8C_35A8C(M2C_UNK *); /* extern */
s32 func_8003EE44_3FA44();                          /* extern */
extern void func_80226A3C_5E1FCC(void *, void *); /* extern */
extern s32 g_system_ptr;
extern M2C_UNK D_80162420_163020;
extern char D_CF89C[];
extern M2C_UNK func_80225ED4_5E1464;
extern M2C_UNK func_80226CA4_5E2234;

void func_80225E1C_5E13AC(void *arg0, void *arg1) {

    if (func_8003EE44_3FA44() == 0) {
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x100;
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x400;
        *(int *)(D_CF89C + g_system_ptr) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(&D_80162420_163020, u16 *, 0x14E);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(&D_80162420_163020, s32 *, 0x150);
        M2C_FIELD(arg1, u16 *, 0x7E) = (u16) M2C_FIELD(&D_80162420_163020, u16 *, 0x154);
        M2C_FIELD(arg1, s8 *, 0x7C) = (s8) M2C_FIELD(&D_80162420_163020, u16 *, 0x156);
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_80225ED4_5E1464;
        func_80034E8C_35A8C(&func_80226CA4_5E2234);
        return;
    }
    func_80226A3C_5E1FCC(arg0, arg1);
}
