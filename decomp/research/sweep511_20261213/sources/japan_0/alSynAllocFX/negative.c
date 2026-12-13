typedef struct {
    char reserved[32];
    char effect[44];
} EffectBus;
typedef struct { char reserved[48]; void *main; EffectBus *aux; } Mixer;

extern void alFxNew(void *, void *, void *);
extern void alFxParam(void *, int, void *);
extern void alMainBusParam(void *, int, void *);

void *alSynAllocFX(Mixer *m, short channel, void *config, void *heap) {
    EffectBus *bus;
    alFxNew(m->aux[channel].effect, config, heap);
    bus = &m->aux[channel];
    alFxParam(bus->effect, 1, bus);
    alMainBusParam(m->main, 1, m->aux[channel].effect);
    return m->aux[channel].effect;
}
