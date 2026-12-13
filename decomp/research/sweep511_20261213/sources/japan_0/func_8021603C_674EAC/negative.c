typedef struct { void *buffer; int reserved, x, y; } Work;
typedef struct { char header[0x5C]; Work work; } Actor;
extern char func_80215EEC_674D5C[];
extern unsigned char *g_system_ptr;
extern Actor *func_80034A78_35678(void *, void *, int);
extern void func_80011560_12160(Actor *, int);
extern void *func_80014480_15080(void *, int);
extern void func_80215FE4_674E54(Actor *);

Actor *func_8021603C_674EAC(void *parent, int x, int y, int layer) {
    Actor *child;
    Work *work;

    child = func_80034A78_35678(parent, func_80215EEC_674D5C, 0);
    if (!child) return 0;
    work = &child->work;
    func_80011560_12160(child, layer);
    work->buffer = func_80014480_15080(g_system_ptr + 0xC7FA4, 0x3a1);
    if (!work->buffer) {
        func_80215FE4_674E54(child);
        return 0;
    }
    work->x = x;
    work->y = y;
    return child;
}
