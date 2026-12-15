typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { f32 x,y,z; } Vec;
typedef struct { f32 m[4][4]; } Matrix;
typedef struct { u8 bytes[8]; Vec pos; u16 rx, ry, rz; } Node;
typedef struct { u8 bytes[0x18]; Node *node; u8 b1C[0x48]; s32 flags; } Actor;
typedef struct { u8 bytes[0xA0]; Node *node; u8 bA4[0x1C]; Vec delta; } State;
typedef struct { u8 bytes[0x118]; Vec pos; u16 rx,ry,rz; } Env;
extern Env D_80162420_163020;
extern State *D_80201514_5BD4E4;
extern Node *D_8020151C_5BD4EC;
extern u8 func_8001E168_1ED68[];
extern u8 func_8021F5C8_5DAB58[];
void func_8021F6E8_5DAC78(Actor *a) {
    Matrix m;
    Vec curr; volatile Vec prev;
    u16 x, y, z;
    Node *p = a->node;
    if ((a->flags & 0x2000) && p == D_80201514_5BD4E4->node) {
        x = ((p->rx - D_80162420_163020.rx) & 0x3FF);
        y = ((p->ry - D_80162420_163020.ry) & 0x3FF);
        z = ((p->rz - D_80162420_163020.rz) & 0x3FF);
        ((void (*)(Matrix *, u16, u16, u16))func_8001E168_1ED68)(&m,
            x,
            y,
            z);
        curr.x = prev.x = D_8020151C_5BD4EC->pos.x - p->pos.x;
        curr.y = prev.y = D_8020151C_5BD4EC->pos.y - p->pos.y;
        curr.z = prev.z = D_8020151C_5BD4EC->pos.z - p->pos.z;
        ((void (*)(Matrix *, Vec *))func_8021F5C8_5DAB58)(&m, &curr);
        D_80201514_5BD4E4->delta.x = curr.x - prev.x + p->pos.x - D_80162420_163020.pos.x;
        D_80201514_5BD4E4->delta.y = curr.y - prev.y + p->pos.y - D_80162420_163020.pos.y;
        D_80201514_5BD4E4->delta.z = curr.z - prev.z + p->pos.z - D_80162420_163020.pos.z;
    }
}
