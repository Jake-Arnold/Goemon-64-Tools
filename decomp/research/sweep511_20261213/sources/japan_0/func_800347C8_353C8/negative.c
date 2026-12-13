typedef struct Task {
    struct Task *next, *previous;
    int unused;
    void *entry;
    char pad[0x10];
    unsigned short depth, group;
    char gap[4];
    unsigned short number;
    int index;
} Task;
typedef struct { Task *first, *last, *available; unsigned short count; } Queue;
extern Queue D_80072E08_73A08;
extern unsigned short D_80072E04_73A04;
extern int func_80013D54_14954(int);
extern void func_80034680_35280(Task *);

Task *func_800347C8_353C8(Task *parent, void *entry, unsigned short id) {
    Task *before, *next;

    if (D_80072E08_73A08.available) {
        D_80072E08_73A08.count++;
        before = parent->next;
        if (parent->next) next = parent->next;
        else next = D_80072E08_73A08.first;
        parent->next = D_80072E08_73A08.available;
        D_80072E08_73A08.available = D_80072E08_73A08.available->next;
        func_80034680_35280(parent->next);
        parent->next->next = before;
        parent->next->previous = parent;
        next->previous = parent->next;
        parent->next->depth = parent->depth + 2;
        parent->next->entry = entry;
        parent->next->number = id;
        parent->next->index = func_80013D54_14954(id);
        parent->next->group = D_80072E04_73A04;
        return parent->next;
    }
    return 0;
}
