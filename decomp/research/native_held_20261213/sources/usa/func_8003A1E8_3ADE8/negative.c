extern unsigned short D_801C09D8_1C15D8;
extern signed char D_801C09DA_1C15DA;

void func_8003A1E8_3ADE8(void) {
    unsigned short *p = &D_801C09D8_1C15D8;
    *(unsigned char *)p = 0;
    D_801C09DA_1C15DA = *(unsigned char *)p;
}
