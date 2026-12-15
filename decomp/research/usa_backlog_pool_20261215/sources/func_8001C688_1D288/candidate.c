typedef struct { int padding[11]; unsigned int id; } Obj;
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
typedef struct { s32 id; s8 child; s8 next; u8 fields[18]; } Node;
typedef struct { s32 from; s32 to; } Patch;
u8 *func_80018F3C_19B3C(Node *, u8 *);
u8 *func_8001904C_19C4C(Node *, u8 *);
void func_8003674C_3734C(u8 *);
void func_80036798_37398(u8 *);

s32 func_8001C688_1D288(Node *node, Patch *patches, u8 *obj) {
    u8 *next = NULL;
    u8 *child = NULL;
    Patch *p;
    if (patches->from) { p = patches; do {
        if (p->from == (node->id & 0x8FFFFFFF)) {
            node->id = p->to;
            if (obj && (p->from == (((Obj *)obj)->id & 0x8FFFFFFE))) {
                ((Obj *)obj)->id = p->to;
            }
        }
    } while ((++p)->from); }
    if (node->child) {
        if (obj) {
            child = func_80018F3C_19B3C(node, obj);
            if (!child && FIELD(obj, s32 *, 0x78))
                func_8003674C_3734C(obj);
        }
        func_8001C688_1D288((Node *)((s32)node + node->child * 24), patches, child);
    }
    if (node->next) {
        if (obj) {
            next = func_8001904C_19C4C(node, obj);
            if (!next && FIELD(obj, s32 *, 0x74))
                func_80036798_37398(obj);
        }
        func_8001C688_1D288((Node *)((s32)node + node->next * 24), patches, next);
    }
    return 0;
}
