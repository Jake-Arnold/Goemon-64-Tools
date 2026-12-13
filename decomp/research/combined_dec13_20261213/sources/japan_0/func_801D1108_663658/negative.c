typedef struct { int reserved[7]; void *handle; int first, enabled, count, data, id, mins, secs; } Panel;
typedef struct { char header[0x5C]; Panel data; } Actor;
extern void func_80010118_10D18(void *);
extern void func_8001036C_10F6C(void *);
extern void func_801D0C10_663160(void *, int, int, int);
void func_801D1108_663658(Actor *actor, int first, int enabled, int count, int data, int id, int time) {
    Panel *p = (Panel *)((unsigned)actor + 0x5C);
    if (!actor) return;
    p->first = first;
    p->enabled = enabled;
    p->count = count;
    p->data = data;
    p->id = id;
    p->mins = time / 60;
    p->secs = time % 60;
    func_80010118_10D18(p->handle);
    if (enabled) func_801D0C10_663160(p->handle, 0x3f, 0, enabled);
    func_8001036C_10F6C(p->handle);
}
