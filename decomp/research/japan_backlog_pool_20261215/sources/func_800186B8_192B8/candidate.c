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

typedef struct { u32 id; s8 child; s8 next; u8 tail[18]; } Node;
u8 *func_80018ACC_196CC(Node *, u8 *);
u8 *func_80018BDC_197DC(Node *, u8 *);
void func_80019280_19E80(u32);
u8 *func_800360B8_36CB8(u8 *);
void func_8003616C_36D6C(u8 *);
void func_800363BC_36FBC();
void func_80036408_37008();
void func_80018830_19430(Node *, u8 *);
extern u8 *D_8016DC80_16E880;

void func_800186B8_192B8(Node *node, s32 unused, u8 *obj) {
    u8 *child;
    if (!obj) {
        obj = func_800360B8_36CB8(D_8016DC80_16E880);
        FIELD(obj, u8 **, 0x94) = NULL;
        FIELD(D_8016DC80_16E880, u8 **, 0x78) = obj;
    } else if ((FIELD(obj, u32 *, 0x2C) != FIELD(node, u32 *, 0)) & 0x8FFFFFFE) {
        func_8003616C_36D6C(D_8016DC80_16E880);
        obj = func_800360B8_36CB8(D_8016DC80_16E880);
        FIELD(obj, u8 **, 0x94) = NULL;
        FIELD(D_8016DC80_16E880, u8 **, 0x78) = obj;
    }
    if (FIELD(obj, u32 *, 0x2C) = FIELD(node, u32 *, 0))
        func_80019280_19E80(FIELD(node, u32 *, 0));
    if (node->child) {
        child = func_80018ACC_196CC(node, obj);
        if (child)
            func_80018830_19430((Node *)((s32)node + node->child * 24), child);
    } else if (FIELD(obj, u8 **, 0x78)) {
        func_800363BC_36FBC(obj, FIELD(obj, u8 **, 0x78));
    }
    if (node->next) {
        child = func_80018BDC_197DC(node, obj);
        if (child)
            func_80018830_19430((Node *)((s32)node + node->next * 24), child);
    } else if (FIELD(obj, u8 **, 0x74)) {
        func_80036408_37008(obj, FIELD(obj, u8 **, 0x74));
    }
}
