typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 pad[0x2C]; u8 counter; } Info;
typedef struct { u8 pad[0x28]; float frame; } Model;
typedef struct {
    u8 header[0x18]; Model *model; u8 data[0x2C];
    int field48; u8 p4C[0x10]; Info *info; u8 mode;
    u8 p61[0x2F]; u8 player; u8 p91[0x3B]; u8 state;
} Actor;
typedef struct { struct { u16 buttons; u8 gap[22]; } keys[4]; } System;
extern System D_800C7DB4;
extern int D_8015C604[];
extern int D_8015C6AC[];
extern int D_8020448C_5C039C[][3];
extern void func_801DD720_599630(Actor *,int);
extern unsigned char func_8001B5AC_1C1AC[];
#define endFrame ((float (*)(Model *))func_8001B5AC_1C1AC)
extern void func_801E3834_59F744(Actor *, int);
extern void func_801DACDC_596BEC(Actor *, int);
extern void func_801E8078_5A3F88(Actor *, int);
extern void func_801E3B9C_59FAAC(Actor *, float);
extern void func_801E3D04_59FC14(Actor *, int);
int func_801E4078_59FF88(Actor *a, u8 select, u8 next, u8 fallback) {
    Model *m = a->model;
    switch(a->state) {
    case 0x58: case 0x60: case 0x68: case 0x84:
        func_801DD720_599630(a, 1);
        break;
    case 0x59: case 0x61: case 0x69: case 0x85:
        func_801DD720_599630(a, 2);
        break;
    }
    if (D_800C7DB4.keys[a->player].buttons & 0x4000) a->info->counter++;
    if (m->frame >= endFrame(m) - 1.0f) {
        if (a->info->counter) {
            func_801E3834_59F744(a, select);
            func_801DACDC_596BEC(a, next);
            a->info->counter = 0;
            return 2;
        }
        a->field48 = 0;
        func_801DACDC_596BEC(a, fallback);
        a->info->counter = 0;
        return 1;
    }
    if (D_8015C604[0] == 1) {
        func_801E8078_5A3F88(a, D_8020448C_5C039C[a->mode][D_8015C6AC[a->mode]]);
    }
    func_801E3B9C_59FAAC(a, -0.5f);
    func_801E3D04_59FC14(a, 0x60);
    return 0;
}
