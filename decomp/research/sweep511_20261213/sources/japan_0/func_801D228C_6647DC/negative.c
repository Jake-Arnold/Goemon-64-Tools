typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;

void func_8000FF6C_10B6C();                      /* extern */
void func_80034E74_35A74(M2C_UNK *);             /* extern */
void func_80034E8C_35A8C(M2C_UNK *);             /* extern */
void func_801D88E4_66AE34(s32);                  /* extern */
extern char D_3ADB2[];
extern char D_3ADF4[];
extern void *D_801DA2F0_66C840[];
extern void *D_801DA2F8_66C848;
extern M2C_UNK D_801DA300_66C850;
extern M2C_UNK D_801DEF80_6714D0;
extern void *D_801E7C18_67A168;
extern M2C_UNK func_801D21B4_664704;
extern M2C_UNK func_801D2238_664788;
extern M2C_UNK func_801D2280_6647D0;
extern M2C_UNK func_801D6AFC_66904C;
extern s32 g_system_ptr;

void func_801D228C_6647DC(s32 arg0, M2C_UNK arg1) {
    volatile unsigned negative_check = 1;
    int temp_v0;

    func_8000FF6C_10B6C();
    D_801DA2F0_66C840[0] = &D_801DA300_66C850;
    D_801DA2F0_66C840[1] = &D_801DEF80_6714D0;
    D_801DA2F8_66C848 = D_801DA2F0_66C840[*(short *)(D_3ADB2 + g_system_ptr)];
    D_801E7C18_67A168 = D_801DA2F8_66C848;
    func_80034E74_35A74(&func_801D2238_664788);
    temp_v0 = *(u16 *)(D_3ADF4 + g_system_ptr);
    switch (temp_v0) {                              /* irregular */
    case 0:
        func_80034E8C_35A8C(&func_801D21B4_664704);
        return;
    case 1:
        func_80034E8C_35A8C(&func_801D6AFC_66904C);
        return;
    case 3:
        func_801D88E4_66AE34(arg0);
        func_80034E8C_35A8C(&func_801D2280_6647D0);
        /* fallthrough */
    case 2:
        return;
    }
}
