typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void func_8021664C_5D1B1C(void *, int, float, int);
extern void func_802196E4_5D4BB4(void *);

int func_80226580_5E1A50(void *actor, u16 input, u16 pressed) {
    int flags = 0;
    void *model = M2C_FIELD(actor, void **, 0x18);
    M2C_FIELD(actor, s32 *, 0x60) |= 1;
    if (input & 1) {
        M2C_FIELD(actor, s32 *, 0x60) &= ~1;
        flags = 8;
    }
    if (pressed & 8) {
        func_8021664C_5D1B1C(actor, 0, 1.0f, 1);
        flags |= 1;
    }
    if (pressed & 4) {
        func_8021664C_5D1B1C(actor, 1, 1.0f, 1);
        flags |= 1;
    }
    if (input & 0x8000) {
        M2C_FIELD(actor, s32 *, 0x60) &= ~1;
        func_802196E4_5D4BB4(actor);
        flags |= 2;
    }
    if (input & 0x4000) {
        flags |= 16;
        M2C_FIELD(actor, f32 *, 0x7C) = 3.0f;
    }
    if (input & 16) {
        M2C_FIELD(model, u16 *, 0x16) -= 10;
        flags |= 4;
    }
    if (input & 32) {
        M2C_FIELD(model, u16 *, 0x16) += 10;
        flags |= 4;
    }
    return flags;
}
