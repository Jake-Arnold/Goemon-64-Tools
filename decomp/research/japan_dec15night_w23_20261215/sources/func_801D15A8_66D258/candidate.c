typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x5C];
    f32 unk5C;
    u8 pad60[0x4];
    f32 unk64;
    u16 unk68;
    u8 pad6A[0x2];
    s8 unk6C;
} Object;
typedef struct {
    u8 pad0[0x5];
    u8 unk5;
    u8 pad6[0xA];
    f32 unk10;
} Node;
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x8];
    f32 unk14;
} Camera;
typedef struct {
    u8 pad0[0x6];
    s16 unk6;
    u8 pad8[0x8];
    s32 unk10;
    Node* unk14;
    u8 pad18[0x2];
    s16 unk1A;
    u8 pad1C[0x8];
    Node* unk24;
    u8 pad28[0x2];
    s16 unk2A;
} State;
extern f32 func_80003D40_4940(u16);
extern u8 D_3ADD5[];
extern u8 *g_system_ptr;
extern State D_801D5250_670F00;
extern Camera D_801D9428_6750D8;

void func_801D15A8_66D258(Object *arg0, Node *arg1) {

    arg1->unk5 = 1;
    if (D_801D5250_670F00.unk6 == 2) {
        if ((D_801D5250_670F00.unk1A == 3) && (D_801D5250_670F00.unk2A == 3)) {
            switch (arg0->unk6C) {
            case 0:
                arg0->unk68 = 0x200U;
                arg0->unk6C = (s8) (arg0->unk6C + 1);
                arg0->unk64 = 25.0f;
                break;
            case 1: {
                f32 wave = func_80003D40_4940(arg0->unk68);
                D_801D9428_6750D8.unk8 = 40.0f + (arg0->unk64 * wave);
                arg0->unk68 = (u16) ((arg0->unk68 + 0x80) & 0x3FF);
                arg0->unk64 = (f32) ((f64) arg0->unk64 - 1.0);
                if (arg0->unk64 < 0.0f) {
                    arg0->unk64 = 0.0f;
                }
                break;
            }
            }
        }
        if ((D_801D5250_670F00.unk1A >= 4) && (D_801D5250_670F00.unk2A >= 4)) {
            arg0->unk5C = (f32) ((f64) arg0->unk5C + 2.0);
            D_801D9428_6750D8.unk8 = (f32) ((u16)arg0->unk5C + 0x28);
            D_801D9428_6750D8.unk4 = (f32) ((u16)arg0->unk5C - 0x1E);
            if (arg0->unk5C > 80.0f) {
                *(u8 *)((u32)D_3ADD5 + g_system_ptr) = 2;
            }
        }
    } else {
        if (D_801D9428_6750D8.unk4 > -30.0f) {
            D_801D9428_6750D8.unk4 = (f32) (D_801D9428_6750D8.unk4 - 40.0f);
            if (D_801D9428_6750D8.unk4 < -30.0f) {
                D_801D9428_6750D8.unk4 = -30.0f;
            }
        }
        if (D_801D5250_670F00.unk6 == 1) {
            if (D_801D5250_670F00.unk10 == 1) {
                if (D_801D5250_670F00.unk14->unk10 >= -110.0f) {
                    D_801D9428_6750D8.unk14 = D_801D5250_670F00.unk14->unk10;
                    return;
                }
            }
            if (D_801D5250_670F00.unk10 == 2) {
                if (D_801D5250_670F00.unk24->unk10 >= -110.0f) {
                    D_801D9428_6750D8.unk14 = D_801D5250_670F00.unk24->unk10;
                }
            }
        }
    }
}

