typedef struct Task {
    struct Task *next;
    int reserved;
    void (*action)(void);
    char pad[0x14];
    unsigned short depth;
    char gap[0x52];
    unsigned char id;
} Task;

typedef struct { char head[0x90]; Task *root; char gap[0x74]; unsigned char id; } Queue;
extern Queue D_80162420_163020;
extern void func_8021DFCC_5D955C(void);

int func_80212AD0_5CE060(Task *actor, int step) {
    unsigned char first = D_80162420_163020.id;
    Task *it;
    unsigned short depth;

    do {
        D_80162420_163020.id += step;
        depth = actor->depth;
        for (it = actor->next; it && it->depth >= depth; it = it->next) {
            if (it->action == func_8021DFCC_5D955C && it->id == D_80162420_163020.id) return 2;
        }
        it = D_80162420_163020.root;
        depth = it->depth;
        for (it = it->next; it && it->depth >= depth; it = it->next) {
            if (it->action == func_8021DFCC_5D955C && it->id == D_80162420_163020.id) return 1;
        }
    } while (first != D_80162420_163020.id);
    return 0;
}
