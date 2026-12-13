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
extern Queue D_8015CC30_15D830;
extern void func_8021925C_5D472C(void);

int func_8020DC78_5C9148(Task *actor, int step) {
    unsigned char first = D_8015CC30_15D830.id;
    Task *it;
    unsigned short depth;

    do {
        D_8015CC30_15D830.id += step;
        depth = actor->depth;
        for (it = actor->next; it && it->depth >= depth; it = it->next) {
            if (it->action == func_8021925C_5D472C && it->id == D_8015CC30_15D830.id) return 2;
        }
        it = D_8015CC30_15D830.root;
        depth = it->depth;
        for (it = it->next; it && it->depth >= depth; it = it->next) {
            if (it->action == func_8021925C_5D472C && it->id == D_8015CC30_15D830.id) return 1;
        }
    } while (first != D_8015CC30_15D830.id);
    return 0;
}
