typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_08002854_6D87A4();                     /* extern */
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_8021B424_5D68F4[];
#define call_func_80220194_5DB724 ((void (*)(void *, s32, M2C_UNK))func_8021B424_5D68F4)
extern unsigned char func_8021D9A8_5D8E78[];
#define call_func_80222718_5DDCA8 ((s32 (*)(void *, u16, M2C_UNK))func_8021D9A8_5D8E78)
extern M2C_UNK func_08002DA0_6D8CF0;

void func_08002CE4_6D8C34(void *arg0, void *arg1) {

    M2C_FIELD(arg0, s8 *, 0xDC) = 4;
    func_08002854_6D87A4();
    if (call_func_80222718_5DDCA8(arg0, M2C_FIELD(arg0, u16 *, 0xD0), 5) != 0) {
        M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        call_func_8021B3BC_5D694C(arg0, 1, 0x3EAAAAAB, 1);
        M2C_FIELD(arg0, s8 *, 0xDC) = 2;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        M2C_FIELD(arg1, u16 *, 0x16) = M2C_FIELD(arg0, u16 *, 0xD0);
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3F800000);
        call_func_80034E8C_35A8C(&func_08002DA0_6D8CF0);
    }
}
