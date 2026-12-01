#include "m2c_types.h"

extern s32 func_80013D54_14954(u16);
extern void func_801E1E08_59DDD8(void *, u8);
extern void func_801E1EA4_59DE74(void *, s32, void *);
extern u8 g_system_ptr[];
extern u8 D_80201514_5BD4E4[];
extern u8 D_80208F10_5C4EE0[];
extern u8 D_80212010_5CDFE0[];
extern u8 D_80212050_5CE020[];
extern u8 D_C2D90[];

void func_801D1370_58D340(void) {
    u8 *sp1C;
    u8 *temp_v1;

    sp1C = *(u8 **)D_80201514_5BD4E4;
    if (sp1C != NULL) {
        *(s32 *)(sp1C + 0x2C) = func_80013D54_14954(*(u16 *)(sp1C + 0x28));
        temp_v1 = *(u8 **)(sp1C + 0x18);
        *(u16 *)(temp_v1 + 0x44) = *(u16 *)(D_C2D90 + *(s32 *)g_system_ptr);
        *(u16 *)(temp_v1 + 0x3C) = ((u16 *)D_80208F10_5C4EE0)[sp1C[0x60]];
        *(s32 *)(temp_v1 + 0x40) = ((s32 *)D_80212010_5CDFE0)[sp1C[0x90]];
        func_801E1E08_59DDD8(sp1C, sp1C[0x60]);
        func_801E1EA4_59DE74(sp1C, 0, D_80212050_5CE020);
    }

    *(volatile int *)0x80000000 = 1;
}
