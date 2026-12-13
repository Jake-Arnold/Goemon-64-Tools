typedef struct {
    char reserved[0x18];
    void *model;
    char pad[0x44];
    unsigned flags;
    char gap[0x10];
    unsigned char order;
} Actor;
typedef struct { char pad[0xD8]; unsigned char counter; } State;
extern State D_80162420_163020;
extern char func_80216130_5D16C0[];
extern Actor *func_8021BF18_5D74A8(Actor *, void *, int);
extern void func_8021C2C8_5D7858(void *, void *);

Actor *func_8021D02C_5D85BC(Actor *parent) {
    Actor *child = func_8021BF18_5D74A8(parent, func_80216130_5D16C0, 0);

    if (!(child)) {
        void *parentModel = parent->model;
        void *childModel;
        child->flags = parent->flags & ~0x200 & ~0x40 & ~0x200000;
        childModel = child->model;
        child->order = D_80162420_163020.counter;
        D_80162420_163020.counter++;
        func_8021C2C8_5D7858(parentModel, childModel);
        return child;
    }
    return 0;
}
