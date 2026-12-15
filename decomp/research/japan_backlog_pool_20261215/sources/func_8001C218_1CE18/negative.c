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
u8 *func_80018ACC_196CC(Node *, u8 *);
u8 *func_80018BDC_197DC(Node *, u8 *);
void func_800363BC_36FBC(u8 *);
void func_80036408_37008(u8 *);

s32 func_8001C218_1CE18(Node *node, Patch *patches, u8 *obj) {
    u8 *next = NULL;
    u8 *child = NULL;
    Patch *p;
    if (patches->from) { p = patches; do {
        if (p->from == (node->id & 0x8FFFFFFF)) {
            node->id = p->to;
            if (obj && (p->from == (((Obj *)obj)->id & 0x8FFFFFFC))) {
                ((Obj *)obj)->id = p->to;
            }
        }
    } while ((++p)->from); }
    if (node->child) {
        if (obj) {
            child = func_80018ACC_196CC(node, obj);
            if (!child && FIELD(obj, s32 *, 0x78))
                func_800363BC_36FBC(obj);
        }
        func_8001C218_1CE18((Node *)((s32)node + node->child * 24), patches, child);
    }
    if (node->next) {
        if (obj) {
            next = func_80018BDC_197DC(node, obj);
            if (!next && FIELD(obj, s32 *, 0x74))
                func_80036408_37008(obj);
        }
        func_8001C218_1CE18((Node *)((s32)node + node->next * 24), patches, next);
    }
    return 0;
}
