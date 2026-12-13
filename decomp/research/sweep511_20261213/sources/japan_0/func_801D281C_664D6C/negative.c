extern void func_801D23F8_664948(void);
extern int D_801E8E24_67B374, D_801E8E2C_67B37C;
extern int D_801E8E40_67B390, D_801E8E48_67B398;

#define selection D_801E8E24_67B374
#define excluded D_801E8E2C_67B37C
#define buttons D_801E8E40_67B390
#define duration D_801E8E48_67B398

void func_801D281C_664D6C(void) {
    func_801D23F8_664948();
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
