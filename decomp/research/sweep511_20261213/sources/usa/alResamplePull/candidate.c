#include <PR/os.h>
#include <PR/mbi.h>

typedef struct Resampler {
    void *input;
    char pad[0x10];
    void *state;
    float ratio;
    int unity;
    float fraction;
    int first;
} Resampler;

typedef struct Source Source;
struct Source {
    Source *input;
    Acmd *(*pull)(Source *, short *, int, int, Acmd *);
};
extern double D_8007D4B8_7E0B8;
extern float D_8007D4C0_7E0C0;

Acmd *alResamplePull(void *filter, short *output, int count, int offset, Acmd *list) {
    Resampler *rate = filter;
    Acmd *cmd = list;
    short start;
    int need;
    Source *input = rate->input;
    int pitch;
    float accumulated;

    start = 0x140;

    if (!count) return cmd;
    if (rate->unity) {
        cmd = input->pull(input, &start, count, offset, cmd);
        aDMEMMove(cmd++, start, *output, count << 1);
    } else {
        if (rate->ratio > D_8007D4B8_7E0B8) rate->ratio = D_8007D4C0_7E0C0;
        rate->ratio = (int)(rate->ratio * 32768.0f);
        rate->ratio /= 32768.0f;
        accumulated = rate->fraction + rate->ratio * count;
        need = (int)accumulated;
        rate->fraction = accumulated - need;
        cmd = input->pull(input, &start, need, offset, cmd);
        pitch = (int)(rate->ratio * 32768.0f);
        aSetBuffer(cmd++, 0, start, *output, count << 1);
        aResample(cmd++, rate->first, pitch, osVirtualToPhysical(rate->state));
        rate->first = 0;
    }
    return cmd;
}
