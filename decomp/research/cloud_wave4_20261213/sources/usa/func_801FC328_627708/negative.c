typedef struct { char reserved[0xD0]; int phase, timer, command; } Actor;
typedef void (*Action)(Actor *);
extern void func_801FC460_627840(Actor *);
extern void func_801FCAB4_627E94(Actor *);
extern void func_801FCDAC_62818C(Actor *);
extern void func_801FD088_628468(Actor *);
extern void func_801FD46C_62884C(Actor *);
extern void func_801FD888_628C68(Actor *);
extern void func_8003522C_35E2C(Actor *, Action);

extern void func_8003521C_35E1C(Action);

void func_801FC328_627708(Actor *actor, unsigned char command, int duration) {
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
        func_8003522C_35E2C(actor, func_801FC460_627840);
        break;
    case 2:
        func_8003522C_35E2C(actor, func_801FCAB4_627E94);
        break;
    case 3:
        func_8003521C_35E1C(func_801FCDAC_62818C);
        break;
    case 4:
        func_8003522C_35E2C(actor, func_801FD088_628468);
        break;
    case 5:
        func_8003522C_35E2C(actor, func_801FD46C_62884C);
        break;
    case 6:
        func_8003522C_35E2C(actor, func_801FD888_628C68);
        break;
    }
}
