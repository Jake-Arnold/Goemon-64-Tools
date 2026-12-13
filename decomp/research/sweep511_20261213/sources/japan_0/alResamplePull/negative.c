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
extern double resample_rodata_0028;
extern float resample_rodata_0030;

Acmd *alResamplePull(void *filter, short *output, int count, int offset, Acmd *list) {
    Resampler *rate = filter;
    Acmd *cmd = list;
    short start;
    int need;
    Source *input = rate->input;
    int pitch;
    float accumulated;

    start = 0x13f;

    if (!count) return cmd;
    if (rate->unity) {
        cmd = input->pull(input, &start, count, offset, cmd);
        aDMEMMove(cmd++, start, *output, count << 1);
    } else {
        if (rate->ratio > resample_rodata_0028) rate->ratio = resample_rodata_0030;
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
