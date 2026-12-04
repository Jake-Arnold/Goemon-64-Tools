#include <ultra64.h>
typedef struct {
    u8 pad0[8];
    union {
        u32 word;
        struct { unsigned unused:7, cms:3, cmt:3, masks:4, maskt:4, low:11; } bits;
    } tile;
    u8 override;
    u8 padD[0x38-0xD];
    u32 paletteAddress;
} Material;
typedef struct {
    u16 width, height;
    u8 flags, paletteSlot;
    u16 pad6;
    u32 imageAddress;
    u16 bank;
} Texture;
extern u32 D_8016D250_16DE50, D_8016D254_16DE54, D_8016D25C_16DE5C;
extern u16 D_8016D258_16DE58, D_8016D262_16DE62;
extern const u32 D_80080484_81084[], D_80080470_81070[];
extern Gfx *g_display_list_head_ptr;
extern u8 g_system[];
extern s32 func_80001DF0_29F0(u16);
extern s32 func_80013D54_14954(u16);
#define CMS m->tile.bits.cms
#define CMT m->tile.bits.cmt
#define MASKS m->tile.bits.masks
#define MASKT m->tile.bits.maskt
void func_800093F8_9FF8(Material *m, Texture *t) {
    s32 fmt;
    s32 index;
    s32 slot = m->override >= 16 ? t->paletteSlot : m->override;
    s32 segment;
    s32 origin;
    if (D_8016D250_16DE50 == t->imageAddress && slot == D_8016D258_16DE58) return;
    D_8016D250_16DE50 = t->imageAddress;
    D_8016D258_16DE58 = slot;
    D_8016D254_16DE54 = D_8016D250_16DE50;
    D_8016D25C_16DE5C = m->paletteAddress;
    if (t->bank) {
        segment = func_80001DF0_29F0(t->bank);
        origin = func_80013D54_14954(t->bank);
        D_8016D254_16DE54 = t->imageAddress + origin - (segment << 24);
        gSPSegment(g_display_list_head_ptr++,segment, origin + 0x80000000);
        if (m->paletteAddress) D_8016D25C_16DE5C = m->paletteAddress + origin - (segment << 24);
    }
    index = t->flags & 7;
    fmt = D_80080484_81084[index];
    gDPSetTextureLUT(g_display_list_head_ptr++, D_80080470_81070[index]);
    switch (t->flags & 0x18) {
    case 0:
        if (D_8016D262_16DE62) {
            D_8016D262_16DE62 = 0;
            gDPLoadTLUT_pal256(g_display_list_head_ptr++,g_system + 0xC5D18);
        }
        if (slot == 15) {
            gDPLoadTLUT_pal16(g_display_list_head_ptr++,15,D_8016D25C_16DE5C);
            D_8016D258_16DE58 = 0;
        }
        gDPLoadTextureBlock_4b(g_display_list_head_ptr++,D_8016D254_16DE54,fmt,t->width,t->height,slot,CMS,CMT,MASKS,MASKT,0,0);
        break;
    default:
    case 8:
        gDPLoadTLUT_pal256(g_display_list_head_ptr++,D_8016D25C_16DE5C);
        gDPLoadTextureBlock(g_display_list_head_ptr++,D_8016D254_16DE54,fmt,G_IM_SIZ_8b,t->width,t->height,0,CMS,CMT,MASKS,MASKT,0,0);
        D_8016D258_16DE58 = D_8016D262_16DE62 = 0xffff;
        break;
    case 16:
        gDPLoadTextureBlock(g_display_list_head_ptr++,D_8016D254_16DE54,fmt,G_IM_SIZ_16b,t->width,t->height,0,CMS,CMT,MASKS,MASKT,0,0);
        break;
    }
}
