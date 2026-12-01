#include "common.h"

#define WAVE_DECODE_MAX 48

extern int func_80001E50_2A50(unsigned int);
extern int func_80001EB0_2AB0(unsigned short, int);
extern int func_80001BA0_27A0(unsigned short, int);

int   func_80013B14_14714(int);
void* func_80013C90_14890(unsigned short*, char);
int   func_80013E4C_14A4C(unsigned short, int);

extern s32 D_8006ADC0_6B9C0;
extern s32 D_8006ADC4_6B9C4;
extern s32 D_8006ADC8_6B9C8;
extern s32 D_8006ADCC_6B9CC;
extern unsigned char* D_80168160_168D60;
extern WAVE_W D_8016D7A0_16E3A0[WAVE_DECODE_MAX]; // WAWE_W WaveMem[WAVE_DECODE_MAX];
extern u8 D_80168140_168D40[]; // The end of WaveMem
extern u8 D_80304000[];

void func_8001379C_1439C(unsigned short arg0) 
{
    WAVE_W* temp_v0;
    int temp_t8;

    temp_v0 = &D_8016D7A0_16E3A0[arg0];
    temp_t8 = temp_v0->data & 0xBFFFFFFF;
    func_80001BA0_27A0(temp_v0->wave_no, temp_t8);
    func_80013E4C_14A4C(temp_v0->wave_no, temp_t8);

    *(volatile int *)0x80000000 = 1;
}
