typedef struct Task {
    struct Task *next;
    char header[0x1C];
    unsigned short depth;
    char data[0x42];
    unsigned char kind, active, mode;
    char reserved[0x75];
    struct Task *root;
} Task;
extern void func_801E8E8C_5A4D9C(Task *);

void func_801E8D90_5A4CA0(Task *task, int mode) {
    Task *root = task->root;
    unsigned short depth = task->depth;
    Task *item = root->next;

    while (item) {
        if (depth >= item->depth) break;
        if (item->kind != 3) {
            item->active = 2;
            item->mode = mode;
            func_801E8E8C_5A4D9C(item);
        }
        item = item->next;
    }
}
