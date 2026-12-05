extern char func_801D4980_666ED0;
extern void func_80034E8C_35A8C();

void func_801D2FD0_665520(char *actor, int unused)
{
    char *state;

    state = actor + 0x5C;
    if (*(int *)(actor + 0xAC) == 0) {
        func_80034E8C_35A8C(&func_801D4980_666ED0);
    }
    *(int *)(state + 0x50) -= 0x0;
}
