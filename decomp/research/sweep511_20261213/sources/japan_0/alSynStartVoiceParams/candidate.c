typedef struct Voice Voice;
typedef struct Unit Unit;
typedef struct Update Update;
typedef struct Link { struct Link *next, *prev; } Link;
typedef struct Channel {
    void *source, *pull;
    int (*set)(struct Channel *, int, Update *);
} Channel;
struct Voice {
    Link link;
    Unit *unit;
    void *wave, *state;
    short flags, priority, bus, fixedRate;
};
struct Unit {
    Link link;
    Voice *owner;
    Channel *channel;
    char privateData[0xC8];
    int offset;
};
typedef struct {
    int reserved;
    Link freeList, active, recycled;
    int time;
} Synth;
struct Update {
    Update *next;
    int time;
    short type, rate;
    union { float pitch; int value; } data;
    short volume;
    unsigned char pan, mix;
    int duration;
    void *wave;
};

extern Update *__allocParam(void);
extern int _timeToSamples(Synth *, int);

void alSynStartVoiceParams(Synth *s, Voice *voice, void *wave, float pitch, short volume,
                           unsigned char pan, unsigned char mix, int delay) {
    Update *change;
    Channel *channel;
    if (voice->unit) {
        change = __allocParam();
        if (change) {
            if ((int)mix < 0) mix = -mix;
            change->time = s->time + voice->unit->offset;
            change->next = 0;
            change->type = 13;
            change->rate = voice->fixedRate;
            change->pan = pan;
            change->volume = volume;
            change->mix = mix;
            change->data.pitch = pitch;
            change->duration = _timeToSamples(s, delay);
            change->wave = wave;
            channel = voice->unit->channel;
            channel->set(channel, 3, change);
        }
    }
}
