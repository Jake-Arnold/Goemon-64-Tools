typedef signed char s8;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern char func_80216ED8_5D2468[], func_8021BF18_5D74A8[];
extern char func_8021EB78_5DA108[], func_8021E024_5D95B4[];

int func_80220380_5DB910(void *actor) {
    void *child;
    void *view = M2C_FIELD(actor, void **, 0x18);

    if ((M2C_FIELD(actor, int *, 0x60) & 0x40000000) && M2C_FIELD(actor, float *, 0x7C) > -3.0) {
        child = ((void *(*)(void *, void *, int))func_8021BF18_5D74A8)(actor, func_80216ED8_5D2468, 8);
        if (child) {
            ((void (*)(void *, float))func_8021EB78_5DA108)(child,
                ((float)((int (*)(int))func_8021E024_5D95B4)(5) / 10.0) + 2.0);
        }
        M2C_FIELD(actor, int *, 0x68) |= 2;
    }
    if (!(M2C_FIELD(actor, int *, 0x60) & 0x400)) return 0;
    if (M2C_FIELD(view, float *, 0xC) < -1000.0f) {
        M2C_FIELD(actor, int *, 0x68) = 2;
        return 1;
    }
    return 0;
}
