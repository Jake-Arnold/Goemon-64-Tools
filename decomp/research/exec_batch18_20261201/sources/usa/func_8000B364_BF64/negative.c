#include "m2c_types.h"

void func_8000B3E4_BFE4(void);
void func_8000B4A0_C0A0(void);
void func_800214E4_220E4(void);
void func_80037B10_38710(s32);

typedef struct {
    u8 pad0[0xADB6];
    s16 unkADB6;
    u8 padADB8[0xADF2 - 0xADB8];
    u16 unkADF2;
    u8 padADF4[0xADFC - 0xADF4];
    u16 unkADFC;
    u8 padADFE[0xAE0C - 0xADFE];
    s8 unkAE0C;
    u8 padAE0D[0xAE24 - 0xAE0D];
    s16 unkAE24;
    u8 padAE26[0xAFE0 - 0xAE26];
    u16 unkAFE0;
} Struct_BF64;

extern Struct_BF64 D_800BCCC0_BD8C0;
extern s8 D_8015C562_15D162;

void func_8000B364_BF64(void) {
    D_800BCCC0_BD8C0.unkADB6 = 1;
    D_800BCCC0_BD8C0.unkADFC = D_800BCCC0_BD8C0.unkADF2;
    D_800BCCC0_BD8C0.unkADF2 = D_800BCCC0_BD8C0.unkAFE0;
    func_8000B3E4_BFE4();
    D_800BCCC0_BD8C0.unkAE24 = 0x14;
    D_800BCCC0_BD8C0.unkAE0C = 0;
    func_800214E4_220E4();
    func_8000B4A0_C0A0();
    D_8015C562_15D162 = 1;
    func_80037B10_38710(0);

    *(volatile int *)0x80000000 = 1;
}
