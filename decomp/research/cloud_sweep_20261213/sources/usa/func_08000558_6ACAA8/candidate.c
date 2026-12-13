typedef signed char s8;
typedef unsigned short u16;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8000F420_10020[];
#define call_func_8000F420_10020 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK))func_8000F420_10020)
extern unsigned char func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u16 D_8015CC30_15D830;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08000490_6AC9E0;

void func_08000558_6ACAA8(void *arg0, M2C_UNK arg1) {

    if ((D_8015CC30_15D830 & 3) == 3) {
        call_func_8000F420_10020(0x25B, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    }
    if (--M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        call_func_8003521C_35E1C(&func_08000490_6AC9E0);
    }
}
