typedef struct {
    short fc, gain;
    int reserved;
    short coeff[16];
    int state;
    int first;
} LowPass;
void init_lpfilter(LowPass *lp) {
    int i;
    int fc; short t;
    double fraction, value;
    fc = lp->fc * 0x4000;
    t = fc >> 15;
    lp->gain = 0x4000 - t;
    lp->first = 1;
    for (i=0; i<8; i++) {
        lp->coeff[i] = 0;
    }
    lp->coeff[i++] = t;
    fraction = (double)t / 16384.0;
    value = fraction;
    for (; i<16; i++) {
        value *= fraction;
        lp->coeff[i] = (short)(value * 16384.0);
    }
}
