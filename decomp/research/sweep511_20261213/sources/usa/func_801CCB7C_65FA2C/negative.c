typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;

void func_800101AC_10DAC();                      /* extern */
void func_80035204_35E04(M2C_UNK *);             /* extern */
void func_8003521C_35E1C(M2C_UNK *);             /* extern */
void func_801D31B4_666064(s32);                  /* extern */
extern char D_3ADB2[];
extern char D_3ADF4[];
extern void *D_801D4CE0_667B90[];
extern void *D_801D4CE8_667B98;
extern M2C_UNK D_801D4CF0_667BA0;
extern M2C_UNK D_801DC9F0_66F8A0;
extern void *D_801E8708_67B5B8;
extern M2C_UNK func_801CCAA4_65F954;
extern M2C_UNK func_801CCB28_65F9D8;
extern M2C_UNK func_801CCB70_65FA20;
extern M2C_UNK func_801D12B8_664168;
extern s32 D_8015C5C8_15D1C8;

void func_801CCB7C_65FA2C(s32 arg0, M2C_UNK arg1) {
    volatile unsigned negative_check = 1;
    int temp_v0;

    func_800101AC_10DAC();
    D_801D4CE0_667B90[0] = &D_801D4CF0_667BA0;
    D_801D4CE0_667B90[1] = &D_801DC9F0_66F8A0;
    D_801D4CE8_667B98 = D_801D4CE0_667B90[*(short *)(D_3ADB2 + D_8015C5C8_15D1C8)];
    D_801E8708_67B5B8 = D_801D4CE8_667B98;
    func_80035204_35E04(&func_801CCB28_65F9D8);
    temp_v0 = *(u16 *)(D_3ADF4 + D_8015C5C8_15D1C8);
    switch (temp_v0) {                              /* irregular */
    case 0:
        func_8003521C_35E1C(&func_801CCAA4_65F954);
        return;
    case 1:
        func_8003521C_35E1C(&func_801D12B8_664168);
        return;
    case 3:
        func_801D31B4_666064(arg0);
        func_8003521C_35E1C(&func_801CCB70_65FA20);
        /* fallthrough */
    case 2:
        return;
    }
}
