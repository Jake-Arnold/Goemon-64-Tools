extern int D_8006945C_6A05C, D_80069464_6A064;
extern unsigned short D_801D90C0_66B610[];
extern int func_800109FC_115FC(int,int,int,unsigned short);
int func_801D6CC0_669210(int graphics, int origin, int y0, unsigned char *text, int max) {
    int x = origin;
    int y = y0;
    int i;
    unsigned char glyph;
    for (i = 0; i < max && ((glyph = *text) != 0); i++) {
        switch (glyph) {
        case 0xe: break;
        default:
            graphics = func_800109FC_115FC(graphics, x, y, D_801D90C0_66B610[glyph]);
            break;
        }
        x = x + D_8006945C_6A05C + D_80069464_6A064;
        text++;
    }
    return graphics;
}
