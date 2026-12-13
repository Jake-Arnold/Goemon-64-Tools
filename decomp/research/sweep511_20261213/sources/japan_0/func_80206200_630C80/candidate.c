typedef struct { char reserved[0xD0]; int phase, timer, command; } Actor;
typedef void (*Action)(Actor *);
extern void func_80206B00_631580(Actor *);
extern void func_80206948_6313C8(Actor *);
extern void func_80206D48_6317C8(Actor *);
extern void func_80206EA0_631920(Actor *);
extern void func_80206FE4_631A64(Actor *);
extern void func_80206748_6311C8(Actor *);
extern void func_80034E9C_35A9C(Actor *, Action);

void func_80206200_630C80(Actor *actor, unsigned char command, int duration) {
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
        func_80034E9C_35A9C(actor, func_80206B00_631580);
        break;
    case 2:
        func_80034E9C_35A9C(actor, func_80206948_6313C8);
        break;
    case 3:
        func_80034E9C_35A9C(actor, func_80206D48_6317C8);
        break;
    case 4:
        func_80034E9C_35A9C(actor, func_80206EA0_631920);
        break;
    case 5:
        func_80034E9C_35A9C(actor, func_80206FE4_631A64);
        break;
    case 6:
        func_80034E9C_35A9C(actor, func_80206748_6311C8);
        break;
    }
}
