#include "m2c_types.h"

extern s32 func_800141C4_14DC4(u16);
extern void func_801DC9C8_5988D8(void *, u8);
extern void func_801DCA64_598974(void *, s32, void *);
extern u8 D_8015C5C8_15D1C8[];
extern u8 D_801FC604_5B8514[];
extern u8 D_80204020_5BFF30[];
extern u8 D_8020D220_5C9130[];
extern u8 D_8020D260_5C9170[];
extern u8 D_C2D90[];

void func_801CBC40_587B50(void) {
    u8 *sp1C;
    u8 *temp_v1;

    sp1C = *(u8 **)D_801FC604_5B8514;
    if (sp1C != NULL) {
        *(s32 *)(sp1C + 0x2C) = func_800141C4_14DC4(*(u16 *)(sp1C + 0x28));
        temp_v1 = *(u8 **)(sp1C + 0x18);
        *(u16 *)(temp_v1 + 0x44) = *(u16 *)(D_C2D90 + *(s32 *)D_8015C5C8_15D1C8);
        *(u16 *)(temp_v1 + 0x3C) = ((u16 *)D_80204020_5BFF30)[sp1C[0x60]];
        *(s32 *)(temp_v1 + 0x40) = ((s32 *)D_8020D220_5C9130)[sp1C[0x90]];
        func_801DC9C8_5988D8(sp1C, sp1C[0x60]);
        func_801DCA64_598974(sp1C, 0, D_8020D260_5C9170);
    }

    *(volatile int *)0x80000000 = 1;
}
