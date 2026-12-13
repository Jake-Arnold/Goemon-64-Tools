typedef struct { int tag; char payload[0xAC]; } Voice;
extern Voice D_80178300_178F00[];
extern unsigned short D_801780C0_178CC0[];
extern unsigned char D_801780BC_178CBC[];
extern void func_80039B0C_3A70C(int);

void func_80039F40_3AB40(unsigned short slot) {
    int i;
    for (i = 0; i < 16; i++) {
        if (!(D_801780C0_178CC0[slot] == D_80178300_178F00[i].tag)) func_80039B0C_3A70C(i);
    }
    D_801780C0_178CC0[slot] = D_801780BC_178CBC[slot] = 0;
}
