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
u8 *func_80018ACC_196CC(Node *, u8 *);
u8 *func_80018BDC_197DC(Node *, u8 *);
void func_800363BC_36FBC(u8 *);
void func_80036408_37008(u8 *);

extern Node *D_8016E170_16ED70[];
extern u8 *D_8016E198_16ED98[];
extern u8 *D_8016E15C_16ED5C;
extern s32 D_8016E1C4_16EDC4;
extern s32 D_8016DCFC_16E8FC;
u8 func_8001BDB8_1C9B8(Node *node, s32 key, s32 depth, u8 *obj) {
    u8 *next = NULL;
    u8 *child = NULL;
    s32 result;
    D_8016E170_16ED70[depth] = node;
    D_8016E198_16ED98[depth] = obj;
    if (key == (node->id & 0x8FFFFFFF) || ((node->id & 0x8FFFFFFF) && D_8016E1C4_16EDC4 && --D_8016E1C4_16EDC4 == 0)) {
        D_8016E15C_16ED5C = obj;
        return depth + 1;
    }
    if (node->child) {
        if (obj) {
            child = func_80018ACC_196CC(node, obj);
            if (!child && FIELD(obj, s32 *, 0x78))
                func_800363BC_36FBC(obj);
        }
        if (!obj || child) {
            result = func_8001BDB8_1C9B8((Node *)((s32)node + node->child * 24), key, D_8016DCFC_16E8FC ? depth + 1 : depth, child);
            if (result)
                return result;
        }
    }
    if (node->next) {
        if (obj) {
            next = func_80018BDC_197DC(node, obj);
            if (!next && FIELD(obj, s32 *, 0x74))
                func_80036408_37008(obj);
        }
        if (!obj || next) {
            result = func_8001BDB8_1C9B8((Node *)((s32)node + node->next * 24), key, depth, next);
            if (result)
                return result;
        }
    }
    return 0;
}
