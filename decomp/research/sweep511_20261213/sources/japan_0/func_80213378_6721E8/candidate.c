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
extern char func_80212C40_671AB0[], D_8021B8F0_67A760[];
extern Actor *func_80034A78_35678(void *, void *, int);
extern Entry *func_80035B5C_3675C(Actor *, int, int);

Actor *func_80213378_6721E8(void *parent) {
    Actor *child = func_80034A78_35678(parent, func_80212C40_671AB0, 0);
    Work *state;
    Entry *entry;

    if (!child) return 0;
    state = &child->work;
    entry = func_80035B5C_3675C(child, 2, 1);
    if (!entry) return 0;
    entry->kind = 2;
    entry->address = (unsigned)D_8021B8F0_67A760 + 0x20000000;
    entry->layer = 0;
    state->count = 0;
    state->active = 1;
    state->x = 0.0f;
    state->z = 0.0f;
    state->y = 500.0f;
    return child;
}
