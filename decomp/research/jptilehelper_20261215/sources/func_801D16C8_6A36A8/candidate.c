#include <ultra64.h>
void func_801D17F4_6A37D4(u16 *);
extern Gfx D_801DC378_6AE358[];
extern Gfx *D_801DC74C_6AE72C;
extern s32 D_801DC750_6AE730;
extern u16 D_801DC760_6AE740;
extern u16 *D_801DC774_6AE754;

void func_801D16C8_6A36A8(void) {
    u32 colors;
    if (D_801DC760_6AE740 != 0) {
        gSPDisplayList(D_801DC74C_6AE72C++, D_801DC378_6AE358);
        colors = (u32)&((u16 *)D_801DC774_6AE754)[(D_801DC750_6AE730 * 16)];
        gDPSetTextureImage(D_801DC74C_6AE72C++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 1, colors);
        gDPTileSync(D_801DC74C_6AE72C++);
        gDPSetTile(D_801DC74C_6AE72C++, 0, 0, 0, 256, G_TX_LOADTILE, 0, 0, 0, 0, 0, 0, 0);
        gDPLoadSync(D_801DC74C_6AE72C++);
        gDPLoadTLUTCmd(D_801DC74C_6AE72C++,G_TX_LOADTILE,15);
        gDPPipeSync(D_801DC74C_6AE72C++);
        func_801D17F4_6A37D4(&D_801DC760_6AE740);
        gDPPipeSync(D_801DC74C_6AE72C++);
    }
}
