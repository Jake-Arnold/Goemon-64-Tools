typedef void (*Action)(void *);
extern void func_801D352C_665A7C(void *);
extern void func_801D32F8_665848(void *);
extern void func_80034E8C_35A8C(Action);

int func_801D3980_665ED0(void *actor, int id) {
    switch (id) {
    case 0:
        break;
    case 0x200:
        func_80034E8C_35A8C(func_801D352C_665A7C);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    default:
        func_80034E8C_35A8C(func_801D32F8_665848);
        break;
    }
    return id;
}
