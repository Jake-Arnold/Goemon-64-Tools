typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0xC4];
    s32 unkC4;
    u8 padC8[0xC];
    u32 unkD4;
} State;
typedef struct {
    u8 pad0[0x4C];
    u8 unk4C;
} Node;
typedef struct {
    u8 pad0[0xC];
    u32 unkC;
    u32 unk10;
    u8 pad14[0x4];
    u32 unk18;
    u8 pad1C[0x14];
    u8 unk30;
    u8 pad31[0x3];
    u32 unk34;
    Node* unk38;
    u8 pad3C[0x24];
    u32 unk60;
    u32 unk64;
    u32 unk68;
} Actor;
extern State D_80162420_163020;
extern void func_8021F680_5DAC10(void);
extern s32 func_8021CFA4_5D8534(Actor *);

void func_8021DD58_5D92E8(Actor *arg0) {


    Node *n;
    D_80162420_163020.unkC4 += 1;
    if (arg0->unk18 != 0) {
        arg0->unkC &= 0xFF7FFFFF;
        arg0->unk10 &= 0xFF7FFFFF;
        func_8021F680_5DAC10();
        if ((D_80162420_163020.unkD4 & 1) && !(arg0->unk64 & 2) && !(arg0->unk68 & 0x100)) {
            arg0->unkC |= 0x800000;
            arg0->unk10 |= 0x800000;
            return;
        }
        if ((arg0->unk68 & 4) || (arg0->unk60 & 0x20000000)) {
            arg0->unkC |= 0x800000;
            arg0->unk10 |= 0x800000;
            return;
        }
    }
    if (arg0->unk60 & 0x200000) {
        arg0->unk30 |= 1;
    } else {
        arg0->unk30 &= 0xFFFE;
    }
    if (arg0->unk60 & 0x40) {
        arg0->unk30 |= 2;
    } else {
        arg0->unk30 &= 0xFFFD;
    }
    n = arg0->unk38;
    if ((n != 0) && (n->unk4C != 0x14)) {
        arg0->unk68 |= 0x80;
        if (arg0->unk64 & 0x100000) {
            if ((arg0->unk60 & 0x80000) && (n->unk4C == 0x1A) && (func_8021CFA4_5D8534(arg0) != 0)) {
                arg0->unk68 |= 4;
                arg0->unkC |= 0x800000;
                arg0->unk10 |= 0x800000;
                return;
            }
        } else if ((arg0->unk60 & 0x80000) && (n->unk4C == 0x1A) && !(arg0->unk60 & 0x400000) && !(arg0->unk68 & 1) && (func_8021CFA4_5D8534(arg0) != 0)) {
            arg0->unk68 |= 4;
            arg0->unkC |= 0x800000;
            arg0->unk10 |= 0x800000;
            return;
        }
    }
    if (arg0->unk34 != 0) {
        arg0->unk68 |= 0x201;
    }
}

