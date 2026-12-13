extern int D_8006391C_6451C, D_80063924_64524;
extern unsigned char D_801D3440_6662F0[];
extern int func_80010C6C_1186C(int,int,int,unsigned char);
int func_801D1480_664330(int graphics, int origin, int y0, unsigned char *text, int max) {
    int x = origin;
    int y = y0;
    int i;
    unsigned char glyph;
    for (i = 0; i < max && ((glyph = *text) != 0); i++) {
        switch (glyph) {
        case 0xe: break;
        default:
            graphics = func_80010C6C_1186C(graphics, x, y, D_801D3440_6662F0[glyph]);
            break;
        }
        x = x + D_8006391C_6451C + D_80063924_64524;
        text++;
    }
    return graphics;
}
