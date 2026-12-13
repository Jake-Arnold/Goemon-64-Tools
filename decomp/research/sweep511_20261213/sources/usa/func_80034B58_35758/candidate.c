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
extern Queue D_8006D328_6DF28;
extern unsigned short D_8006D324_6DF24;
extern int func_800141C4_14DC4(int);
extern void func_80034A10_35610(Task *);

Task *func_80034B58_35758(Task *parent, void *entry, unsigned short id) {
    Task *before, *next;

    if (D_8006D328_6DF28.available) {
        D_8006D328_6DF28.count++;
        before = parent->next;
        if (parent->next) next = parent->next;
        else next = D_8006D328_6DF28.first;
        parent->next = D_8006D328_6DF28.available;
        D_8006D328_6DF28.available = D_8006D328_6DF28.available->next;
        func_80034A10_35610(parent->next);
        parent->next->next = before;
        parent->next->previous = parent;
        next->previous = parent->next;
        parent->next->depth = parent->depth + 1;
        parent->next->entry = entry;
        parent->next->number = id;
        parent->next->index = func_800141C4_14DC4(id);
        parent->next->group = D_8006D324_6DF24;
        return parent->next;
    }
    return 0;
}
