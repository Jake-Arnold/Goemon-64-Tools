typedef struct { void *buffer; int reserved, x, y; } Work;
typedef struct { char header[0x5C]; Work work; } Actor;
extern char func_802110CC_67007C[];
extern unsigned char *D_8015C5C8_15D1C8;
extern Actor *func_80034E08_35A08(void *, void *, int);
extern void func_800119D4_125D4(Actor *, int);
extern void *func_800148F0_154F0(void *, int);
extern void func_802111C4_670174(Actor *);

Actor *func_8021121C_6701CC(void *parent, int x, int y, int layer) {
    Actor *child;
    Work *work;

    child = func_80034E08_35A08(parent, func_802110CC_67007C, 0);
    if (!child) return 0;
    work = &child->work;
    func_800119D4_125D4(child, layer);
    work->buffer = func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x9c3);
    if (!work->buffer) {
        func_802111C4_670174(child);
        return 0;
    }
    work->x = x;
    work->y = y;
    return child;
}
