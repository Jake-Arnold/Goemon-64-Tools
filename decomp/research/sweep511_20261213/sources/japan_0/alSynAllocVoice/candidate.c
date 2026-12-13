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

typedef struct { short priority, bus; unsigned char fixedRate; } VoiceOptions;
extern int _allocatePVoice(Synth *, Unit **, short);
extern Update *__allocParam(void);

int alSynAllocVoice(Synth *s, Voice *voice, VoiceOptions *options) {
    Unit *unit = 0;
    Channel *channel;
    int stolen;
    Update *change;

    voice->priority = options->priority;
    voice->fixedRate = options->fixedRate;
    voice->wave = 0;
    voice->bus = options->bus;
    voice->flags = 0;
    voice->unit = 0;
    stolen = _allocatePVoice(s, &unit, options->priority);
    if (unit) {
        channel = unit->channel;
        if (stolen) {
            unit->offset = 512;
            unit->owner->unit = 0;
            change = __allocParam();
            change->time = s->time;
            change->type = 11;
            change->data.value = 0;
            *(int *)&change->volume = unit->offset - 64;
            channel->set(channel, 3, change);
            change = __allocParam();
            if (change) {
                change->time = s->time + unit->offset;
                change->type = 15;
                change->next = 0;
                channel->set(channel, 3, change);
            }
        } else {
            unit->offset = 0;
        }
        unit->owner = voice;
        voice->unit = unit;
    }
    return unit != 0;
}
