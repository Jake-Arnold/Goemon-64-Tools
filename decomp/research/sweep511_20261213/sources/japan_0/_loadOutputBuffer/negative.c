#include <PR/os.h>
#include <PR/mbi.h>

typedef struct {
    char pad[0x14];
    short *base, *write;
    int length;
} Delay;
typedef struct Resampler {
    void *input;
    char pad[0x10];
    void *state;
    float ratio;
    int unity;
    float fraction;
    int first;
} Resampler;

typedef struct {
    int input, output;
    char gap[0x10];
    int drift;
    char more[8];
    Resampler *processor;
} Tap;

extern float _doModFunc(Tap *, int);
extern Acmd *_loadBuffer(Delay *, short *, int, int, Acmd *);

Acmd *_loadOutputBuffer(Delay *delay, Tap *tap, int address, int count, Acmd *list) {
    Acmd *cmd = list;
    int pitch, n, scratch = 0x280;
    short *cursor;
    float distance, ratio, delta;
    int misalignment = 0, length;

    if (!(tap->processor)) {
        length = tap->output - tap->input;
        delta = _doModFunc(tap, count);
        ratio = 1.0 - (int)((delta / length) * 32768.0f) / 32768.0f;
        distance = tap->processor->fraction + ratio * count;
        n = (int)distance;
        tap->processor->fraction = distance - n;
        cursor = &delay->write[-(tap->output - tap->drift)];
        misalignment = ((int)cursor & 7) >> 1;
        cmd = _loadBuffer(delay, cursor - misalignment, scratch, n + misalignment, cmd);
        pitch = (int)(ratio * 32768.0f);
        aSetBuffer(cmd++, 0, scratch + (misalignment << 1), address, count << 1);
        aResample(cmd++, tap->processor->first, pitch, osVirtualToPhysical(tap->processor->state));
        tap->processor->first = 0;
        tap->drift += n - count;
    } else {
        cursor = &delay->write[-tap->output];
        cmd = _loadBuffer(delay, cursor, address, count, cmd);
    }
    return cmd;
}
