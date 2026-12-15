typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct {
    u8 pad0[0x1C]; f32 x,y,z; u8 pad28[4]; u32 addr;
    u8 pad30[4]; u16 a; u8 pad36[6]; u16 b; u8 pad3E[6]; u16 c;
} Node;
typedef struct { u8 pad0[0x18]; Node *node; u8 pad1C[0x40]; u16 id; } Actor;
typedef struct { u16 *ids; u32 *base; } Data;
extern Data *D_8023B678_5F6C08[];
extern f32 D_8023F22C_5FA7BC;
extern void func_800136A4_142A4(u16);
extern int func_80013D54_14954(u16);
extern void func_8021B3B0_5D6940(u16, u16);
extern void func_80013DA8_149A8(Node *);
void func_8021BD6C_5D72FC(Actor *arg, int idx, u8 key, Node *p) {
    
    f32 k = D_8023F22C_5FA7BC;
    p = arg->node;
    p->x = k;
    p->y = k;
    p->z = k;
    p->addr = D_8023B678_5F6C08[idx-1]->base[key] + 0x40000000;
    p->a = D_8023B678_5F6C08[idx-1]->ids[0];
    if (func_80013D54_14954(p->a) == -1) {
        func_8021B3B0_5D6940(arg->id,p->a);
        func_800136A4_142A4(p->a);
    }
    p->b = D_8023B678_5F6C08[idx-1]->ids[1];
    if (func_80013D54_14954(p->b) == -1) {
        func_8021B3B0_5D6940(arg->id,p->b);
        func_800136A4_142A4(p->b);
    }
    p->c = 0x152;
    if (p->b == p->a || p->c == p->a)
        p->a = 0;
    func_80013DA8_149A8(p);
}
