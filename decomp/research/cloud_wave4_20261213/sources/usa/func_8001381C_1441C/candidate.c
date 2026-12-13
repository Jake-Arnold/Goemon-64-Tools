typedef struct {
    float value, target, step;
} Channel;
typedef struct {
    float duration;
    Channel base[3], light[3], shade[3];
} Palette;
typedef struct {
    char header[0x5C];
    Palette colors;
} Actor;

typedef struct {
    char reserved[4];
    unsigned char kind, layer;
    char gap[0x26];
    unsigned address;
} Entry;

extern Actor *func_80034E08_35A08(Actor *, void *, int);
extern char func_80012AD8_136D8[];
extern Entry *func_80035EEC_36AEC(Actor *, int, int);

Actor *func_8001381C_1441C(Actor *parent, int layer) {
    Actor *actor;
    Entry *entry;
    Palette *colors;

    actor = func_80034E08_35A08(parent, func_80012AD8_136D8, 0);
    if (!actor) return 0;
    colors = &actor->colors;
    colors->base[0].value = 100.0f;
    colors->base[1].value = 100.0f;
    colors->base[2].value = 100.0f;
    colors->light[0].value = 255.0f;
    colors->light[1].value = 255.0f;
    colors->light[2].value = 255.0f;
    colors->shade[0].value = 96.0f;
    colors->shade[1].value = 96.0f;
    colors->shade[2].value = 96.0f;
    colors->duration = 20.0f;

    entry = func_80035EEC_36AEC(actor, 2, 1);
    if (!entry) return 0;
    entry->kind = 2;
    entry->address = (unsigned)colors + 0x30000070;
    entry->layer = layer;
    entry = func_80035EEC_36AEC(actor, 2, 1);
    if (!entry) return 0;
    entry->kind = 2;
    entry->address = (unsigned)colors + 0x50000076;
    entry->layer = layer;
    return actor;
}
