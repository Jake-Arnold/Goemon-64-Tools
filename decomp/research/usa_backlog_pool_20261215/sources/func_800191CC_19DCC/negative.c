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
s32 func_8003674C_3734C();
s32 func_800367E4_373E4();

s32 func_800191CC_19DCC(u8 *node, s32 id) {
    u8 *owner;
    u8 *link;
    u8 *first;
    u8 *next;

    owner = FIELD(node, u8 **, 0x94);
    if (owner == NULL) {
        return 0;
    }
    if (id == FIELD(node, s32 *, 0x2C)) {
        func_8003674C_3734C(node);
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
        func_800367E4_373E4(node);
        return 2;
    }
    link = FIELD(node, u8 **, 0x78);
    if ((link != NULL) && (func_800191CC_19DCC(link, id) != 0)) {
        return 1;
    }
    link = FIELD(node, u8 **, 0x74);
    if ((link != NULL) && (func_800191CC_19DCC(link, id) != 0)) {
        return 1;
    }
    return 0;
}
