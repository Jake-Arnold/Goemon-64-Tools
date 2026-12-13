typedef struct { int reserved[7]; void *handle; int first, enabled, count, data, id, mins, secs; } Panel;
typedef struct { char header[0x5C]; Panel data; } Actor;
extern void func_80010358_10F58(void *);
extern void func_800105AC_111AC(void *);
extern void func_801CB4E0_65E390(void *, int, int, int);
void func_801CB9F8_65E8A8(Actor *actor, int first, int enabled, int count, int data, int id, int time) {
    Panel *p = (Panel *)((unsigned)actor + 0x5C);
    if (!actor) return;
    p->first = first;
    p->enabled = enabled;
    p->count = count;
    p->data = data;
    p->id = id;
    p->mins = time / 60;
    p->secs = time % 60;
    func_80010358_10F58(p->handle);
    if (enabled) func_801CB4E0_65E390(p->handle, 0x15, -1, enabled);
    func_800105AC_111AC(p->handle);
}
