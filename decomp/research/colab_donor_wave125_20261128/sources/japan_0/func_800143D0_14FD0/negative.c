#include "common.h"

#define WAVE_DECODE_MAX 48

extern int func_80001DF0_29F0(unsigned int);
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

int func_800143D0_14FD0(int arg0, unsigned int wave_no) 
{
    int data;

    if (arg0 > 0) {
        data = func_80013D54_14954(wave_no);

        if (data == -1) {
            *(int* )-1 = 0;
        }

        data = data & 0xBFFFFFFF;
        { *(volatile int *)0x80000000 = 1; } return (arg0 - (func_80001DF0_29F0(wave_no) << 24)) + data;
    }

    return arg0;
}
