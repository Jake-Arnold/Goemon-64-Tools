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

extern void alLink(Link *, Link *);
extern void alUnlink(Link *);

int _allocatePVoice(Synth *s, Unit **result, short priority) {
    Unit *candidate;
    Link *node;
    int stolen = 0;

    if ((candidate = (Unit *)s->recycled.next)) {
        *result = candidate;
        alUnlink(&candidate->link);
        alLink(&candidate->link, &s->active);
    } else if ((candidate = (Unit *)s->freeList.next)) {
        *result = candidate;
        alUnlink(&candidate->link);
        alLink(&candidate->link, &s->active);
    } else {
        for (candidate = (Unit *)s->active.next; candidate; candidate = (Unit *)candidate->link.next) {
            if (priority >= candidate->owner->priority && !candidate->offset) {
                *result = candidate;
                stolen = 2;
                priority = candidate->owner->priority;
            }
        }
    }
    return stolen;
}
