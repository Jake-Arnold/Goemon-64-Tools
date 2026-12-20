typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u16 status; u8 p2[0x2E]; u16 step; u8 p32[0x27]; u8 flag; u8 p5a[0xF]; u8 field69; u8 p6a[0x1A]; u8 field84; } State;
typedef struct {
    u8 pad[0x30]; u8 flags; u8 p31[0x2B]; State *state; u8 id;
    u8 p61[0x1F]; u16 timer; u8 p82[14]; u8 player; u8 p91[0x3B]; u8 action;
} Actor;
typedef struct { u8 pad[0x2C]; int x; } Model;
typedef struct { u8 pad[0x3ADB2]; short mode; u8 gap[0x6E]; u8 pass; } System;
extern short D_800C7A72_C8672;extern u8 D_800C7AE2;
extern int D_8015C5D8_15D1D8[];
typedef struct { Model *first; u8 uncharacterized[4]; } ModelSlot;
extern ModelSlot D_801FC61C_5B852C;
extern u8 D_8020D260_5C9170[];
extern short D_8020D262_5C9172[];
extern int func_801DC9C8_5988D8(void *,u8);
extern int func_801DCA64_598974(void *,u8,u8 *);
extern void func_801DACDC_596BEC(void *,u8);
typedef void (*VmTaskCallback)(void *,void *);
extern void func_8003521C_35E1C(VmTaskCallback);
extern void func_801DD830_599740(int,int);
extern void func_801CBFCC_587EDC(void *);
extern void func_801CC454_588364(void *);
extern void func_801DF610_59B520(void *,int);
extern void func_801DDA68_599978(void *,void *);
extern void func_801DDA88_599998(void *,void *);
void func_801E0944_59C854(void *actor, void *model) {
    Actor *a = (Actor *)actor;
    Model *m = (Model *)model;
    a->flags &= ~1;
    switch (a->state->step) {
    case 0:
        if (++a->timer >= 5) {
            m->x = 0;
            D_801FC61C_5B852C.first->x = 0;
            D_8020D262_5C9172[a->player] = D_800C7A72_C8672;
            a->timer = 0;
            a->state->step++;
        }
        break;
    case 1:
        if (D_800C7A72_C8672 != D_8020D262_5C9172[a->player]) {
            a->timer++;
            a->state->step++;
        }
        break;
    case 2:
        func_801DC9C8_5988D8(a,a->id);
        D_8020D260_5C9170[a->player] = 0;
        a->timer++;
        a->state->step++;
        break;
    case 3:
        a->timer++;
        if (func_801DCA64_598974(a,2,&D_8020D260_5C9170[a->player]))
            a->state->step++;
        break;
    case 4:
        a->state->field69 = 0;
        a->state->field84 = 2;
        if (a->state->flag) func_801DACDC_596BEC(a,0x42);
        else func_801DACDC_596BEC(a,0);
        a->action = 0xBA;
        func_8003521C_35E1C(func_801E0944_59C854);
        a->state->field84 = 0;
        a->timer++;
        a->state->step++;
        if (!D_800C7AE2) func_801DD830_599740((int)(unsigned long)a,3);
        func_801CBFCC_587EDC(a);
        break;
    case 5:
        if (++a->timer >= 24) {
            func_801CC454_588364(a);
            a->state->status = 0;
            if (a->state->flag) {
                func_8003521C_35E1C((a->action = 0x42, (VmTaskCallback)func_801DF610_59B520));
            } else if (D_8015C5D8_15D1D8[2] >= (int)((unsigned int)D_8015C5D8_15D1D8[3] << 2)) {
                func_8003521C_35E1C((a->action = 1, func_801DDA88_599998));
            } else {
                func_8003521C_35E1C((a->action = 0, func_801DDA68_599978));
            }
        }
        break;
    }
}
