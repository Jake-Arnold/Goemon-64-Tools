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
s32 func_80018CF0_198F0();
s32 func_80036064_36C64();
u8 *func_800360B8_36CB8();

u8 *func_80018BDC_197DC(u8 *node, u8 *parent) {
    u32 key;
    u8 *item;
    u8 *old_head;

    item = FIELD(parent, u8 **, 0x74);
    key = ((Key *)node)[FIELD(node, s8 *, 5)].id & 0x8FFFFFFD;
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
            func_80036064_36C64(parent, item);
        } else {
            func_80018CF0_198F0(FIELD(parent, u8 **, 0x94), (key + 0x70000000U));
            item = func_800360B8_36CB8(parent);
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
