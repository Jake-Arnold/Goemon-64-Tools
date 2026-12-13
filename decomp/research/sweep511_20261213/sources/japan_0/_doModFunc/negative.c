typedef struct {
    int reserved[4];
    float rate, phase;
    int unused;
    float gain;
} Modulator;

float _doModFunc(Modulator *m, int samples) {
    float wave;

    m->phase += m->rate * samples;
    m->phase = m->phase > 2.0 ? m->phase - 4.0 : m->phase;
    wave = m->phase;
    if (!(wave < 0.0f)) wave = -wave;
    wave = wave - 1.0;
    return m->gain * wave;
}
