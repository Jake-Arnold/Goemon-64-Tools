typedef signed char s8;
typedef unsigned char u8;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern int func_802176C4_5D2B94(void *, int);

int func_80217F1C_5D33EC(void *actor) {
    unsigned flags = M2C_FIELD(actor, unsigned *, 0x60);
    void *other = M2C_FIELD(actor, void **, 0x38);

    if (flags & 0x100000) return func_802176C4_5D2B94(actor, 0);
    if ((flags & 0x20000) && other && M2C_FIELD(other, u8 *, 0x4C) == 26) {
        return func_802176C4_5D2B94(actor, 1);
    }
    if ((flags & 0x800) || ((flags & 0x8000) && !(M2C_FIELD(actor, unsigned *, 0x68) & 32))) {
        return func_802176C4_5D2B94(actor, 2);
    }
    if ((flags & 0x1000) || ((flags & 0x8000) && (M2C_FIELD(actor, unsigned *, 0x68) & 32))) {
        return func_802176C4_5D2B94(actor, 3);
    }
    if ((flags & 0x2000) || ((flags & 0x10000) && !(M2C_FIELD(actor, unsigned *, 0x68) & 32))) {
        return func_802176C4_5D2B94(actor, 4);
    }
    if ((flags & 0x4000) || ((flags & 0x10000) && (M2C_FIELD(actor, unsigned *, 0x68) & 32))) {
        return func_802176C4_5D2B94(actor, 5);
    }
    return 0xFFFF;
}
