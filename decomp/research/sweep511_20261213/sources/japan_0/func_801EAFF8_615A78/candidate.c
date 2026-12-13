typedef struct { char reserved[0xD0]; int phase, timer, command; } Actor;
typedef void (*Action)(Actor *);
extern void func_801EB880_616300(Actor *);
extern void func_801EBB4C_6165CC(Actor *);
extern void func_801EBF04_616984(Actor *);
extern void func_801EC73C_6171BC(Actor *);
extern void func_801ED380_617E00(Actor *);
extern void func_801EB128_615BA8(Actor *);
extern void func_80034E9C_35A9C(Actor *, Action);

void func_801EAFF8_615A78(Actor *actor, unsigned char command, int duration) {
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
        func_80034E9C_35A9C(actor, func_801EB880_616300);
        break;
    case 2:
        func_80034E9C_35A9C(actor, func_801EBB4C_6165CC);
        break;
    case 3:
        func_80034E9C_35A9C(actor, func_801EBF04_616984);
        break;
    case 4:
        func_80034E9C_35A9C(actor, func_801EC73C_6171BC);
        break;
    case 5:
        func_80034E9C_35A9C(actor, func_801ED380_617E00);
        break;
    case 6:
        func_80034E9C_35A9C(actor, func_801EB128_615BA8);
        break;
    }
}
