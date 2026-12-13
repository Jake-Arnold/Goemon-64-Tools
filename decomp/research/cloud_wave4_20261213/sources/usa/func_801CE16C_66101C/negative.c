typedef void (*Action)(void *);
extern void func_801CDD00_660BB0(void *);
extern void func_801CDACC_66097C(void *);
extern void func_8003521C_35E1C(Action);

int func_801CE16C_66101C(void *actor, int id) {
    switch (id) {
    case 0:
        break;
    case 0x201:
        func_8003521C_35E1C(func_801CDD00_660BB0);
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
        func_8003521C_35E1C(func_801CDACC_66097C);
        break;
    }
    return id;
}
