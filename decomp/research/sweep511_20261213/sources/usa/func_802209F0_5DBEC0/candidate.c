extern unsigned char *D_8015C5C8_15D1C8;
extern char func_800148F0_154F0[], osWritebackDCache[];
#define reserve ((unsigned *(*)(void *, int))func_800148F0_154F0)
#define flush ((void (*)(void *, int))osWritebackDCache)

unsigned *func_802209F0_5DBEC0(void) {
    unsigned *commands = reserve(D_8015C5C8_15D1C8 + 0xC7FA4, 160);
    if (!commands) return commands;
    commands[0] = 0xB8000000;
    commands[1] = 0;
    flush(commands, 136);
    return commands;
}
