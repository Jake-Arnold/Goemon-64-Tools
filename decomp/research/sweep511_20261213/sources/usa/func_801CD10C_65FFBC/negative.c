extern void func_801CCCE8_65FB98(void);
extern int D_801E9914_67C7C4, D_801E991C_67C7CC;
extern int D_801E9930_67C7E0, D_801E9938_67C7E8;

#define selection D_801E9914_67C7C4
#define excluded D_801E991C_67C7CC
#define buttons D_801E9930_67C7E0
#define duration D_801E9938_67C7E8

void func_801CD10C_65FFBC(void) {
    func_801CCCE8_65FB98();
    if ((buttons & 0x200) && (duration == 1 || (duration > 10 && !(duration & 3)))) {
        selection++;
        if (selection == excluded) selection++;
    } else if ((buttons & 0x800) && (duration == 1 || (duration > 10 && !(duration & 3)))) {
        selection--;
        if (selection == excluded) selection--;
    }
    if (selection < 2) {
        selection = 2;
        if (selection == excluded) selection = 3;
    }
    if (selection > 5) {
        selection = 5;
        if (selection == excluded) selection = 4;
    }
}
