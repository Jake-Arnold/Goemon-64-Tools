typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u16 status; u8 p2[0x2E]; u16 step; u8 p32[0x27]; u8 flag; u8 p5a[0xF]; u8 field69; u8 p6a[0x1A]; u8 field84; } State;
typedef struct {
    u8 pad[0x30]; u8 flags; u8 p31[0x2B]; State *state; u8 id;
    u8 p61[0x1F]; u16 timer; u8 p82[14]; u8 player; u8 p91[0x3B]; u8 action;
} Actor;
typedef struct { u8 pad[0x2C]; int x; } Model;
typedef struct { u8 pad[0x3ADB2]; short mode; u8 gap[0x6E]; u8 pass; } System;
extern System g_system;
extern int D_80161DC8_1629C8[];
extern Model *D_8020152C_5BD4FC;
extern u8 D_80212050_5CE020[];
extern short D_80212052_5CE022[];
extern void func_801E1E08_59DDD8(Actor *,int);
extern int func_801E1EA4_59DE74(Actor *,int,u8 *);
extern void func_801E019C_59C16C(Actor *,int);
extern int func_80034E8C_35A8C(void (*)(Actor *,Model *));
extern void func_801E2BE0_59EBB0(Actor *,int);
extern void func_801D16CC_58D69C(Actor *);
extern void func_801D1B4C_58DB1C(Actor *);
extern void func_801E48E0_5A08B0(Actor *,Model *);
extern void func_801E2E18_59EDE8(Actor *,Model *);
extern void func_801E2E38_59EE08(Actor *,Model *);
void func_801E5B5C_5A1B2C(Actor *a, Model *m) {
    a->flags &= ~1;
    switch (a->state->step) {
    case 0:
        if (++a->timer >= 6) {
            m->x = 0;
            D_8020152C_5BD4FC->x = 0;
            D_80212052_5CE022[a->player] = g_system.mode;
            a->timer = 0;
            a->state->step++;
        }
        break;
    case 1:
        if (g_system.mode != D_80212052_5CE022[a->player]) {
            a->timer++;
            a->state->step++;
        }
        break;
    case 2:
        func_801E1E08_59DDD8(a,a->id);
        D_80212050_5CE020[a->player] = 0;
        a->timer++;
        a->state->step++;
        break;
    case 3:
        a->timer++;
        if (func_801E1EA4_59DE74(a,2,&D_80212050_5CE020[a->player]))
            a->state->step++;
        break;
    case 4:
        a->state->field69 = 0;
        a->state->field84 = 2;
        if (a->state->flag) func_801E019C_59C16C(a,0x42);
        else func_801E019C_59C16C(a,0);
        a->action = 0xBA;
        func_80034E8C_35A8C(func_801E5B5C_5A1B2C);
        a->state->field84 = 0;
        a->timer++;
        a->state->step++;
        if (!g_system.pass) func_801E2BE0_59EBB0(a,3);
        func_801D16CC_58D69C(a);
        break;
    case 5:
        if (++a->timer >= 24) {
            func_801D1B4C_58DB1C(a);
            a->state->status = 0;
            if (a->state->flag) {
                func_80034E8C_35A8C((a->action = 0x42, func_801E48E0_5A08B0));
            } else if (D_80161DC8_1629C8[2] >= D_80161DC8_1629C8[3]*4) {
                func_80034E8C_35A8C((a->action = 1, func_801E2E38_59EE08));
            } else {
                func_80034E8C_35A8C((a->action = 0, func_801E2E18_59EDE8));
            }
        }
        break;
    }
}
