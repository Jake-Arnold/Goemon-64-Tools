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
extern Data *D_80236988_5F1E58[];
extern f32 D_8023A51C_5F59EC;
extern void func_80013B14_14714(u16);
extern int func_800141C4_14DC4(u16);
extern void func_80216640_5D1B10(u16, u16);
extern void func_80014218_14E18(Node *);
void func_80216FFC_5D24CC(Actor *arg, int idx, u8 key, Node *p) {
    
    f32 k = D_8023A51C_5F59EC;
    p = arg->node;
    p->x = k;
    p->y = k;
    p->z = k;
    p->addr = D_80236988_5F1E58[idx-1]->base[key] + 0x40000000;
    p->a = D_80236988_5F1E58[idx-1]->ids[0];
    if (func_800141C4_14DC4(p->a) == -2) {
        func_80216640_5D1B10(arg->id,p->a);
        func_80013B14_14714(p->a);
    }
    p->b = D_80236988_5F1E58[idx-1]->ids[1];
    if (func_800141C4_14DC4(p->b) == -1) {
        func_80216640_5D1B10(arg->id,p->b);
        func_80013B14_14714(p->b);
    }
    p->c = 0x152;
    if (p->b == p->a || p->c == p->a)
        p->a = 0;
    func_80014218_14E18(p);
}
