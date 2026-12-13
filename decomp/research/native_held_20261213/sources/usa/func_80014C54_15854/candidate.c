extern int D_8006ADC4_6B9C4;
extern unsigned D_8006ADCC_6B9CC;
extern unsigned char *D_80168160_168D60;

int func_80014C54_15854(void) {
    if (--D_8006ADC4_6B9C4 >= 0) {
        return (D_8006ADCC_6B9CC >> D_8006ADC4_6B9C4) & 1;
    }
    D_8006ADC4_6B9C4 = 7;
    D_8006ADCC_6B9CC = *D_80168160_168D60++;
    return (D_8006ADCC_6B9CC >> 7) & 1;
}
