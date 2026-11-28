#include "common.h"

#define WAVE_DECODE_MAX 48

extern int func_80001E50_2A50(unsigned int);
extern int func_80001EB0_2AB0(unsigned short, int);
extern int func_80001C00_2800(unsigned short, int);

int   func_80013B14_14714(int);
void* func_80013C90_14890(unsigned short*, char);
int   func_800142BC_14EBC(unsigned short, int);

extern s32 D_800708A0_714A0;
extern s32 D_800708A4_714A4;
extern s32 D_800708A8_714A8;
extern s32 D_800708AC_714AC;
extern unsigned char* D_8016D940_16E540;
extern WAVE_W D_80167FC0_168BC0[WAVE_DECODE_MAX]; // WAWE_W WaveMem[WAVE_DECODE_MAX];
extern u8 D_80168140_168D40[]; // The end of WaveMem
extern u8 D_80304000[];

void func_800147B0_153B0(unsigned char* arg0) 
{
    D_800708A0_714A0 = 0;
    D_800708A4_714A4 = 0;
    D_800708A8_714A8 = 8;
    D_800708AC_714AC = 0;
    D_8016D940_16E540 = arg0;
    
    // Fake match, most likely some kind of debugging leftover
    if (arg0 && arg0)
    {
    }

    *(volatile int *)0x80000000 = 1;
}
