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
extern WAVE_W D_80167FC0_168BC0[WAVE_DECODE_MAX]; // WAWE_W WaveMem[WAVE_DECODE_MAX];
extern u8 D_80168140_168D40[]; // The end of WaveMem
extern u8 D_80304000[];

void func_80014450_15050(AMEM_W* arg0, char* arg1, unsigned int arg2) 
{
    char* data;
    unsigned int i;

    i = 0;
    if (arg2 != 0) {
        data = arg1;
        do {
            i    += 1;
            *data = 0;
            data += 1;
        } while (i < arg2);
    }
    
    arg0->pt   = arg1;
    arg0->size = arg2;
    arg0->next = 0;

    *(volatile int *)0x80000000 = 1;
}
