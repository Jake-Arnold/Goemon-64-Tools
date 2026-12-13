typedef struct {
    float x, y, z;
    char gap[0x18];
    int count;
    char reserved[8];
    int active;
} Work;
typedef struct { char header[0x5C]; Work work; } Actor;
typedef struct {
    int reserved;
    char kind, layer;
    char gap[0x26];
    unsigned address;
} Entry;
extern char func_8020DE50_66CE00[], D_80216B70_675B20[];
extern Actor *func_80034E08_35A08(void *, void *, int);
extern Entry *func_80035EEC_36AEC(Actor *, int, int);

Actor *func_8020E588_66D538(void *parent) {
    Actor *child = func_80034E08_35A08(parent, func_8020DE50_66CE00, 0);
    Work *state;
    Entry *entry;

    if (!child) return 0;
    state = &child->work;
    entry = func_80035EEC_36AEC(child, 2, 1);
    if (!entry) return 0;
    entry->kind = 2;
    entry->address = (unsigned)D_80216B70_675B20 + 0x20000000;
    entry->layer = 0;
    state->count = 0;
    state->active = 1;
    state->x = 0.0f;
    state->z = 0.0f;
    state->y = 500.0f;
    return child;
}
