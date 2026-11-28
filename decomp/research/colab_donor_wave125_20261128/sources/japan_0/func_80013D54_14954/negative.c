#include "common.h"

#define WAVE_DECODE_MAX 48

extern int func_80001E50_2A50(unsigned int);
extern int func_80001EB0_2AB0(unsigned short, int);
extern int func_80001C00_2800(unsigned short, int);

int   func_80013B14_14714(int);
void* func_80013C90_14890(unsigned short*, char);
int   func_800142BC_14EBC(unsigned short, int);

extern s32 D_8006ADC0_6B9C0;
extern s32 D_8006ADC4_6B9C4;
extern s32 D_8006ADC8_6B9C8;
extern s32 D_8006ADCC_6B9CC;
extern unsigned char* D_80168160_168D60;
extern WAVE_W D_8016D7A0_16E3A0[WAVE_DECODE_MAX]; // WAWE_W WaveMem[WAVE_DECODE_MAX];
extern u8 D_80168140_168D40[]; // The end of WaveMem
extern u8 D_80304000[];

int func_80013D54_14954(unsigned int wave_no)
{
    WAVE_W* entry = (WAVE_W*)&D_8016D7A0_16E3A0;

    if (wave_no == 0) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    
    while (entry->wave_no != 0) {
        if (entry->wave_no == wave_no) {
            return entry->data;
        }
        
        entry++;
    }

    return -1;
}
