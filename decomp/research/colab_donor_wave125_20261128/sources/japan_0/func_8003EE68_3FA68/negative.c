typedef short s16; typedef int s32;
extern s32 D_801CCE98_1CDA98;
extern s16 D_801CCF20_1CDB20;
s16 func_8003EE68_3FA68(s32 owner) {
    { *(volatile int *)0x80000000 = 1; } return owner == (D_801CCE98_1CDA98 & ~1) ? D_801CCF20_1CDB20 : -1;
}
