typedef void (*Action)(void);
typedef struct { Action entries[6]; } Table;
extern Table D_8006CFC8_6DBC8;
extern unsigned char *D_8015C5C8_15D1C8;
extern unsigned char D_3ADD6[];

void func_80020730_21330(void) {
    volatile unsigned negative_check = 1;
    Table dispatch = D_8006CFC8_6DBC8;
    dispatch.entries[*(unsigned char *)((unsigned)D_3ADD6 + D_8015C5C8_15D1C8)]();
}
