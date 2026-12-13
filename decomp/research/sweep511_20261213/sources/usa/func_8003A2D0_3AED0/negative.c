typedef struct { int tag; char payload[0xAC]; } Voice;
extern Voice D_801C0C28_1C1828[];
extern unsigned short D_801C09E8_1C15E8[];
extern unsigned char D_801C09E0_1C15E0[];
extern void func_80039E9C_3AA9C(int);

void func_8003A2D0_3AED0(unsigned short slot) {
    int i;
    for (i = 0; i < 16; i++) {
        if (!(D_801C09E8_1C15E8[slot] == D_801C0C28_1C1828[i].tag)) func_80039E9C_3AA9C(i);
    }
    D_801C09E8_1C15E8[slot] = D_801C09E0_1C15E0[slot] = 0;
}
