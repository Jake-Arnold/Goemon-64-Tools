typedef struct {
    char reserved[0x18];
    void *model;
    char pad[0x44];
    unsigned flags;
    char gap[0x10];
    unsigned char order;
} Actor;
typedef struct { char pad[0xD8]; unsigned char counter; } State;
extern State D_8015CC30_15D830;
extern char func_802112E0_5CC7B0[];
extern Actor *func_802171A8_5D2678(Actor *, void *, int);
extern void func_80217558_5D2A28(void *, void *);

Actor *func_802182BC_5D378C(Actor *parent) {
    Actor *child = func_802171A8_5D2678(parent, func_802112E0_5CC7B0, 0);

    if (!(child)) {
        void *parentModel = parent->model;
        void *childModel;
        child->flags = parent->flags & ~0x200 & ~0x40 & ~0x200000;
        childModel = child->model;
        child->order = D_8015CC30_15D830.counter;
        D_8015CC30_15D830.counter++;
        func_80217558_5D2A28(parentModel, childModel);
        return child;
    }
    return 0;
}
