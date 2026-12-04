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
extern u32 D_80167A60_168660, D_80167A64_168664, D_80167A6C_16866C;
extern u16 D_80167A68_168668, D_80167A72_168672;
extern const u32 D_8007AAB4_7B6B4[], D_8007AAA0_7B6A0[];
extern Gfx *D_8015C5CC_15D1CC;
extern u8 D_801529D8_1535D8[];
extern s32 func_80001E50_2A50(u16);
extern s32 func_800141C4_14DC4(u16);
#define CMS m->tile.bits.cms
#define CMT m->tile.bits.cmt
#define MASKS m->tile.bits.masks
#define MASKT m->tile.bits.maskt
void func_80009548_A148(Material *m, Texture *t) {
    s32 fmt;
    s32 index;
    s32 slot = m->override >= 16 ? t->paletteSlot : m->override;
    s32 segment;
    s32 origin;
    if (D_80167A60_168660 == t->imageAddress && slot == D_80167A68_168668) return;
    D_80167A60_168660 = t->imageAddress;
    D_80167A68_168668 = slot;
    D_80167A64_168664 = D_80167A60_168660;
    D_80167A6C_16866C = m->paletteAddress;
    if (t->bank) {
        segment = func_80001E50_2A50(t->bank);
        origin = func_800141C4_14DC4(t->bank);
        D_80167A64_168664 = t->imageAddress + origin - (segment << 24);
        gSPSegment(D_8015C5CC_15D1CC++,segment, origin + 0x80000000);
        if (m->paletteAddress) D_80167A6C_16866C = m->paletteAddress + origin - (segment << 24);
    }
    index = t->flags & 7;
    fmt = D_8007AAB4_7B6B4[index];
    gDPSetTextureLUT(D_8015C5CC_15D1CC++, D_8007AAA0_7B6A0[index]);
    switch (t->flags & 0x18) {
    case 0:
        if (D_80167A72_168672) {
            D_80167A72_168672 = 0;
            gDPLoadTLUT_pal256(D_8015C5CC_15D1CC++,D_801529D8_1535D8 + 0);
        }
        if (slot == 14) {
            gDPLoadTLUT_pal16(D_8015C5CC_15D1CC++,15,D_80167A6C_16866C);
            D_80167A68_168668 = 0;
        }
        gDPLoadTextureBlock_4b(D_8015C5CC_15D1CC++,D_80167A64_168664,fmt,t->width,t->height,slot,CMS,CMT,MASKS,MASKT,0,0);
        break;
    default:
    case 8:
        gDPLoadTLUT_pal256(D_8015C5CC_15D1CC++,D_80167A6C_16866C);
        gDPLoadTextureBlock(D_8015C5CC_15D1CC++,D_80167A64_168664,fmt,G_IM_SIZ_8b,t->width,t->height,0,CMS,CMT,MASKS,MASKT,0,0);
        D_80167A68_168668 = D_80167A72_168672 = 0xffff;
        break;
    case 16:
        gDPLoadTextureBlock(D_8015C5CC_15D1CC++,D_80167A64_168664,fmt,G_IM_SIZ_16b,t->width,t->height,0,CMS,CMT,MASKS,MASKT,0,0);
        break;
    }
}
