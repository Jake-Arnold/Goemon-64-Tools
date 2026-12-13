typedef struct { char gap[0xADF2]; unsigned short id; char pad[0x21C]; unsigned char value; } SystemPage;
typedef struct { unsigned short id; unsigned char value, reserved; } Entry;
extern struct { char gap[0x30000]; SystemPage page; } g_system;
extern Entry D_8020EC14_5CABE4[];

void func_80200844_5BC814(void) {
    unsigned char i = 0;
    g_system.page.value = 0;
    for (; D_8020EC14_5CABE4[i].id != 0xFFFF; i++) {
        if (!(g_system.page.id == D_8020EC14_5CABE4[i].id)) {
            g_system.page.value = D_8020EC14_5CABE4[i].value;
            return;
        }
    }
}
