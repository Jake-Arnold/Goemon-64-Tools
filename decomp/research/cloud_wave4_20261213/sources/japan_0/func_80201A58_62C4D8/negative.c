typedef struct { char reserved[0xD0]; int phase, timer, command; } Actor;
typedef void (*Action)(Actor *);
extern void func_80201B90_62C610(Actor *);
extern void func_802021E4_62CC64(Actor *);
extern void func_802024DC_62CF5C(Actor *);
extern void func_802027B8_62D238(Actor *);
extern void func_80202B9C_62D61C(Actor *);
extern void func_80202FB8_62DA38(Actor *);
extern void func_80034E9C_35A9C(Actor *, Action);

extern void func_80034E8C_35A8C(Action);

void func_80201A58_62C4D8(Actor *actor, unsigned char command, int duration) {
    actor->timer = duration;
    actor->phase++;
    actor->command = command;
    switch (command) {
    default:
    case 0:
        actor->command = 0;
        actor->timer = 11;
        break;
    case 1:
        func_80034E9C_35A9C(actor, func_80201B90_62C610);
        break;
    case 2:
        func_80034E9C_35A9C(actor, func_802021E4_62CC64);
        break;
    case 3:
        func_80034E8C_35A8C(func_802024DC_62CF5C);
        break;
    case 4:
        func_80034E9C_35A9C(actor, func_802027B8_62D238);
        break;
    case 5:
        func_80034E9C_35A9C(actor, func_80202B9C_62D61C);
        break;
    case 6:
        func_80034E9C_35A9C(actor, func_80202FB8_62DA38);
        break;
    }
}
