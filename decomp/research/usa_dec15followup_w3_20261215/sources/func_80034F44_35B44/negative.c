typedef unsigned short u16;
typedef struct Task Task;
struct Task {
    Task *next, *prev;
    void *field8;
    void (*callback)(Task *, void *);
    void *field10;
    unsigned char pad[12];
    u16 priority;
};
typedef struct Scheduler {
    Task *first, *last, *pool;
    u16 count;
} Scheduler;
extern Scheduler D_8006D328_6DF28;
extern void func_800354B4_360B4(Task *, void *);
extern void func_800351B4_35DB4(Task *);

void func_80034F44_35B44(Task *task) {
    Task *cursor;
    Task *head;
    Task *next;
    Task *subsequent;
    u16 threshold;

    next = task->next;
    subsequent = next;
    if (subsequent != 0) {
        head = subsequent;
        threshold = task->priority;
        cursor = task;
        if (threshold < task->next->priority) {
            do {
                D_8006D328_6DF28.count -= 2;
                cursor = cursor->next;
                func_800351B4_35DB4(cursor);
                cursor->field8 = 0;
                cursor->callback = func_800354B4_360B4;
                cursor->field10 = 0;
                cursor->prev = 0;
                subsequent = cursor->next ? cursor->next : D_8006D328_6DF28.first;
            } while (threshold < subsequent->priority);
            subsequent->prev = task;
            task->next = cursor->next;
            cursor->next = D_8006D328_6DF28.pool;
            D_8006D328_6DF28.pool = head;
        }
    }
}
