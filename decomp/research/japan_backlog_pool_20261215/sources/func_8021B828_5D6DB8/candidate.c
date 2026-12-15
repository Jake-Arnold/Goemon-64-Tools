typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct Node Node;
struct Node {
    Node* unk0;
    u8 pad4[0x24];
    f32 unk28;
    u8 pad2C[0x50];
    u8 unk7C;
    u8 pad7D[0x1];
    u16 unk7E;
};
typedef struct {
    u8 pad0[0x18];
    Node* unk18;
    u8 pad1C[0x44];
    u32 unk60;
} Actor;
extern f32 func_8001B13C_1BD3C(Node *);

void func_8021B828_5D6DB8(Actor *a) {
    Node *n;
    if (a->unk60 & 1) {
        if (!(a->unk60 & 0x01000000)) {
            n = a->unk18;
            do {
                if (!(n->unk7C & 2)) {
                    n->unk28 += n->unk7E * (f32)2 / (f32)256;
                    if (!(n->unk7C & 1)) {
                        if (func_8001B13C_1BD3C(n) - 1.0f <= n->unk28) {
                            n->unk28 = func_8001B13C_1BD3C(n) - 1.0f;
                            n->unk7C |= 2;
                        }
                    } else {
                        n->unk7C &= ~4;
                        if (func_8001B13C_1BD3C(n) <= n->unk28) {
                            n->unk28 -= func_8001B13C_1BD3C(n);
                            n->unk7C |= 4;
                        }
                    }
                }
                n = n->unk0;
            } while (n);
        } else {
            n = a->unk18;
            do {
                if (!(n->unk7C & 2)) {
                    n->unk28 -= n->unk7E * (f32)2 / (f32)256;
                    if (!(n->unk7C & 1)) {
                        if (n->unk28 <= 0.0f) {
                            n->unk28 = 0.0f;
                            n->unk7C |= 2;
                        }
                    } else {
                        n->unk7C &= ~4;
                        if (n->unk28 < 0.0f) {
                            n->unk28 += func_8001B13C_1BD3C(n);
                            n->unk7C |= 4;
                        }
                    }
                }
                n = n->unk0;
            } while (n);
        }
    }
}
