typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
s32 func_800363BC_36FBC();
s32 func_80036454_37054();

s32 func_80018D5C_1995C(u8 *node, s32 id) {
    u8 *owner;
    u8 *link;
    u8 *first;
    u8 *next;

    owner = FIELD(node, u8 **, 0x94);
    if (owner == NULL) {
        return 0;
    }
    if (id == FIELD(node, s32 *, 0x2C)) {
        func_800363BC_36FBC(node);
        link = FIELD(node, u8 **, 0x74);
        if (link != NULL) {
            first = FIELD(owner, u8 **, 0x78);
            if (node == first) {
                FIELD(owner, u8 **, 0x78) = link;
            } else {
                next = FIELD(first, u8 **, 0x74);
                owner = first;
                if (node != next) {
                    do {
                        owner = next;
                        next = FIELD(next, u8 **, 0x74);
                    } while (node != next);
                }
                FIELD(owner, u8 **, 0x74) = link;
            }
        } else {
            FIELD(owner, u8 **, 0x78) = NULL;
        }
        func_80036454_37054(node);
        return 1;
    }
    link = FIELD(node, u8 **, 0x78);
    if ((link != NULL) && (func_80018D5C_1995C(link, id) != 0)) {
        return 1;
    }
    link = FIELD(node, u8 **, 0x74);
    if ((link != NULL) && (func_80018D5C_1995C(link, id) != 0)) {
        return 1;
    }
    return 0;
}
