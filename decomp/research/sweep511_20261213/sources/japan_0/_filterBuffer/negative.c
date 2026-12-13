#include <PR/os.h>
#include <PR/mbi.h>

typedef struct {
    short unused, gain;
    int reserved;
    short coefficients[16];
    void *state;
    int first;
} LowPass;

Acmd *_filterBuffer(LowPass *lp, int address, int samples, Acmd *list) {
    Acmd *cmd = list;

    aSetBuffer(cmd++, 0, address, address, samples * 2);
    aLoadADPCM(cmd++, 31, osVirtualToPhysical(lp->coefficients));
    aPoleFilter(cmd++, lp->first, lp->gain, osVirtualToPhysical(lp->state));
    lp->first = 0;
    return cmd;
}
