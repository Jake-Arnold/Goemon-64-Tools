typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8000F468_10068[];
#define call_func_8000F228_FE28 ((void (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F468_10068)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((void (*)(void *, M2C_UNK))func_802197D8_5D4CA8)
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080046B4_6E3854;

void func_080045F4_6E3794(void *arg0, s32 arg1) {

    call_func_8021E548_5D9AD8(arg0, 16);
    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return;
    M2C_FIELD(arg0, u16 *, 0x8A) = 0x3CU;
    if (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0x13A)++ & 1) {
        call_func_8000F228_FE28(0x25E, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    } else {
        call_func_8000F228_FE28(0x25F, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    }
    call_func_80034E8C_35A8C(&func_080046B4_6E3854);
}
