typedef struct { char reserved[0xD0]; int phase, timer, command; } Actor;
typedef void (*Action)(Actor *);
extern void func_801F28A4_61DC84(Actor *);
extern void func_801F2438_61D818(Actor *);
extern void func_801F20B4_61D494(Actor *);
extern void func_801F2C70_61E050(Actor *);
extern void func_801F300C_61E3EC(Actor *);
extern void func_801F3AC8_61EEA8(Actor *);
extern void func_801F3E24_61F204(Actor *);
extern void func_801F37F4_61EBD4(Actor *);
extern void func_801F3A34_61EE14(Actor *);
extern void func_8003522C_35E2C(Actor *, Action);

void func_801F1FA4_61D384(Actor *actor, unsigned char command, int duration) {
    actor->timer = duration;
    actor->phase++;
    actor->command = command;
    switch (command) {
    default:
    case 0:
        actor->command = 0;
        actor->timer = 10;
        break;
    case 1:
        func_8003522C_35E2C(actor, func_801F28A4_61DC84);
        break;
    case 2:
        func_8003522C_35E2C(actor, func_801F2438_61D818);
        break;
    case 3:
        func_8003522C_35E2C(actor, func_801F20B4_61D494);
        break;
    case 4:
        func_8003522C_35E2C(actor, func_801F2C70_61E050);
        break;
    case 20:
        func_8003522C_35E2C(actor, func_801F300C_61E3EC);
        break;
    case 5:
        func_8003522C_35E2C(actor, func_801F3AC8_61EEA8);
        break;
    case 6:
        func_8003522C_35E2C(actor, func_801F3E24_61F204);
        break;
    case 22:
        func_8003522C_35E2C(actor, func_801F37F4_61EBD4);
        break;
    case 23:
        func_8003522C_35E2C(actor, func_801F3A34_61EE14);
        break;
    }
}
