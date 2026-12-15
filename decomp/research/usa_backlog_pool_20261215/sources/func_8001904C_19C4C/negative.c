typedef struct { int id; signed char pad[20]; } Key;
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
s32 func_80019160_19D60();
s32 func_800363F4_36FF4();
u8 *func_80036448_37048();

u8 *func_8001904C_19C4C(u8 *node, u8 *parent) {
    u32 key;
    u8 *item;
    u8 *old_head;

    item = FIELD(parent, u8 **, 0x74);
    key = ((Key *)node)[FIELD(node, s8 *, 5)].id & 0x8FFFFFFF;
    if ((item == NULL) || (key != (FIELD(item, s32 *, 0x2C) & 0x8FFFFFFE))) {
        old_head = item;
        if (item != NULL) {
            item = FIELD(item, u8 **, 0x74);
            if ((item != NULL) && (key != (FIELD(item, s32 *, 0x2C) & 0x8FFFFFFE))) {
scan_next:
                item = FIELD(item, u8 **, 0x74);
                if (item != NULL) {
                    if (key != (FIELD(item, s32 *, 0x2C) & 0x8FFFFFFE)) {
                        goto scan_next;
                    }
                }
            }
        }
        if (item != NULL) {
            func_800363F4_36FF4(parent, item);
        } else {
            func_80019160_19D60(FIELD(parent, u8 **, 0x94), (key + 0x60000000U));
            item = func_80036448_37048(parent);
            FIELD(item, u8 **, 0x94) = (u8 *) FIELD(parent, u8 **, 0x94);
            FIELD(item, s32 *, 0x2C) = (key + 0x70000000U);
            FIELD(parent, u8 **, 0x74) = item;
            if (old_head != NULL) {
                FIELD(item, u8 **, 0x74) = old_head;
            }
        }
    }
    return item;
}
