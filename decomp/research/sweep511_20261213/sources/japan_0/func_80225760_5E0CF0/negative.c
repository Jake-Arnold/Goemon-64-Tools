extern unsigned char *g_system_ptr;
extern char func_80014480_15080[], osWritebackDCache[];
#define reserve ((unsigned *(*)(void *, int))func_80014480_15080)
#define flush ((void (*)(void *, int))osWritebackDCache)

unsigned *func_80225760_5E0CF0(void) {
    unsigned *commands = reserve(g_system_ptr + 0xC7FA4, 160);
    if (!commands) return commands;
    commands[0] = 0xB8000000;
    commands[1] = 0;
    flush(commands, 135);
    return commands;
}
