typedef void (*Action)(void);
typedef struct { Action entries[6]; } Table;
extern Table D_80072AA8_736A8;
extern unsigned char *g_system_ptr;
extern unsigned char D_3ADD6[];

void func_80020400_21000(void) {
    volatile unsigned negative_check = 1;
    Table dispatch = D_80072AA8_736A8;
    dispatch.entries[*(unsigned char *)((unsigned)D_3ADD6 + g_system_ptr)]();
}
