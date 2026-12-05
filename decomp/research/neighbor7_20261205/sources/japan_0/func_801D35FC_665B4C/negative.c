extern void func_801D2A0C_664F5C();
extern char func_801D46F8_666C48;
extern void func_80034E8C_35A8C();

void func_801D35FC_665B4C(char *actor, int unused)
{
    char *state;

    state = actor + 0x5C;
    if (*(int *)(actor + 0xAC) == 0) {
        func_801D2A0C_664F5C();
        func_80034E8C_35A8C(&func_801D46F8_666C48);
    }
    *(int *)(state + 0x50) -= 0x0;
}
