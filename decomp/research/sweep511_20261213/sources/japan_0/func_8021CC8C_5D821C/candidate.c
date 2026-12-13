typedef signed char s8;
typedef unsigned char u8;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern int func_8021C434_5D79C4(void *, int);

int func_8021CC8C_5D821C(void *actor) {
    unsigned flags = M2C_FIELD(actor, unsigned *, 0x60);
    void *other = M2C_FIELD(actor, void **, 0x38);

    if (flags & 0x100000) return func_8021C434_5D79C4(actor, 0);
    if ((flags & 0x20000) && other && M2C_FIELD(other, u8 *, 0x4C) == 27) {
        return func_8021C434_5D79C4(actor, 1);
    }
    if ((flags & 0x800) || ((flags & 0x8000) && !(M2C_FIELD(actor, unsigned *, 0x68) & 32))) {
        return func_8021C434_5D79C4(actor, 2);
    }
    if ((flags & 0x1000) || ((flags & 0x8000) && (M2C_FIELD(actor, unsigned *, 0x68) & 32))) {
        return func_8021C434_5D79C4(actor, 3);
    }
    if ((flags & 0x2000) || ((flags & 0x10000) && !(M2C_FIELD(actor, unsigned *, 0x68) & 32))) {
        return func_8021C434_5D79C4(actor, 4);
    }
    if ((flags & 0x4000) || ((flags & 0x10000) && (M2C_FIELD(actor, unsigned *, 0x68) & 32))) {
        return func_8021C434_5D79C4(actor, 5);
    }
    return 0xFFFF;
}
