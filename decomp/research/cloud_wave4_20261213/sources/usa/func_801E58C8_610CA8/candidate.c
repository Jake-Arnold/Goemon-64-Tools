typedef struct { char reserved[0xD0]; int phase, timer, command; } Actor;
typedef void (*Action)(Actor *);
extern void func_801E6150_611530(Actor *);
extern void func_801E641C_6117FC(Actor *);
extern void func_801E67D4_611BB4(Actor *);
extern void func_801E700C_6123EC(Actor *);
extern void func_801E7C50_613030(Actor *);
extern void func_801E59F8_610DD8(Actor *);
extern void func_8003522C_35E2C(Actor *, Action);

void func_801E58C8_610CA8(Actor *actor, unsigned char command, int duration) {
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
        func_8003522C_35E2C(actor, func_801E6150_611530);
        break;
    case 2:
        func_8003522C_35E2C(actor, func_801E641C_6117FC);
        break;
    case 3:
        func_8003522C_35E2C(actor, func_801E67D4_611BB4);
        break;
    case 4:
        func_8003522C_35E2C(actor, func_801E700C_6123EC);
        break;
    case 5:
        func_8003522C_35E2C(actor, func_801E7C50_613030);
        break;
    case 6:
        func_8003522C_35E2C(actor, func_801E59F8_610DD8);
        break;
    }
}
