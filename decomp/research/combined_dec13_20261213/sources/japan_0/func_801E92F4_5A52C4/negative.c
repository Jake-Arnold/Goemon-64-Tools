typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 pad[0x2C]; u8 counter; } Info;
typedef struct { u8 pad[0x28]; float frame; } Model;
typedef struct {
    u8 header[0x18]; Model *model; u8 data[0x2C];
    int field48; u8 p4C[0x10]; Info *info; u8 mode;
    u8 p61[0x2F]; u8 player; u8 p91[0x3B]; u8 state;
} Actor;
typedef struct { u8 pad[0x3B0F4]; struct { u16 buttons; u8 gap[22]; } keys[4]; } System;
extern System g_system;
extern int D_80161DCC_1629CC[];
extern int D_80161E88_162A88[];
extern int D_8020937C_5C534C[][3];
extern void func_801E2AD0_59EAA0(Actor *,int);
extern unsigned char func_8001B13C_1BD3C[];
#define endFrame ((float (*)(Model *))func_8001B13C_1BD3C)
extern void func_801E8AB0_5A4A80(Actor *, int);
extern void func_801E019C_59C16C(Actor *, int);
extern void func_801ED178_5A9148(Actor *, int);
extern void func_801E8E18_5A4DE8(Actor *, float);
extern void func_801E8F80_5A4F50(Actor *, int);
int func_801E92F4_5A52C4(Actor *a, u8 select, u8 next, u8 fallback) {
    Model *m = a->model;
    switch(a->state) {
    case 0x58: case 0x60: case 0x68: case 0x84:
        func_801E2AD0_59EAA0(a, 1);
        break;
    case 0x59: case 0x61: case 0x69: case 0x85:
        func_801E2AD0_59EAA0(a, 2);
        break;
    }
    if (g_system.keys[a->player].buttons & 0x4000) a->info->counter++;
    if (m->frame >= endFrame(m) - 1.0f) {
        if (a->info->counter) {
            func_801E8AB0_5A4A80(a, select);
            func_801E019C_59C16C(a, next);
            a->info->counter = 0;
            return 2;
        }
        a->field48 = 0;
        func_801E019C_59C16C(a, fallback);
        a->info->counter = 0;
        return 1;
    }
    if (D_80161DCC_1629CC[10] == 1) {
        func_801ED178_5A9148(a, D_8020937C_5C534C[a->mode][D_80161E88_162A88[5 + a->mode]]);
    }
    func_801E8E18_5A4DE8(a, -0.5f);
    func_801E8F80_5A4F50(a, 0x61);
    return 0;
}
