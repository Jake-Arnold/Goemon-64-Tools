typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x5];
    u8 unk5;
    u8 pad6[0x2];
    f32 unk8;
    f32 unkC;
    f32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u8 pad1A[0x4E];
    f32 unk68;
    f32 unk6C;
} Node;
typedef struct {
    u8 pad0[0x68];
    u32 unk68;
    u8 pad6C[0x10];
    f32 unk7C;
    u8 pad80[0xA];
    u16 unk8A;
    u8 pad8C[0x4C];
    f32 unkD8;
} Actor;
extern void func_80034B44_35744(void);
extern void func_8021BF18_5D74A8(Actor *, void (*)(), s32);
extern f64 D_8023EC50_5FA1E0;
extern void func_8021613C_5D16CC();

void func_80218274_5D3804(Actor *a, Node *node) {
    node->unk16 = (node->unk16 - 0x61) & 0x3FF;
    if (a->unk7C <= 0.0f && (a->unk68 & 0x1000)) {
        a->unk7C = a->unkD8 / 1.5;
        a->unkD8 = a->unk7C;
        if (a->unk7C < D_8023EC50_5FA1E0) {
            func_8021BF18_5D74A8(a, func_8021613C_5D16CC, 8);
            func_80034B44_35744();
            return;
        }
    }
    if (--a->unk8A == 0) {
        func_8021BF18_5D74A8(a, func_8021613C_5D16CC, 8);
        func_80034B44_35744();
    }
}
