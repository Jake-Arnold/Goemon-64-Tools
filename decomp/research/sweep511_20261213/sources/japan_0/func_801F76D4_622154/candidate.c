typedef struct { char reserved[0xD0]; int phase, timer, command; } Actor;
typedef void (*Action)(Actor *);
extern void func_801F7FD4_622A54(Actor *);
extern void func_801F7B68_6225E8(Actor *);
extern void func_801F77E4_622264(Actor *);
extern void func_801F83A0_622E20(Actor *);
extern void func_801F873C_6231BC(Actor *);
extern void func_801F91F8_623C78(Actor *);
extern void func_801F9554_623FD4(Actor *);
extern void func_801F8F24_6239A4(Actor *);
extern void func_801F9164_623BE4(Actor *);
extern void func_80034E9C_35A9C(Actor *, Action);

void func_801F76D4_622154(Actor *actor, unsigned char command, int duration) {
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
        func_80034E9C_35A9C(actor, func_801F7FD4_622A54);
        break;
    case 2:
        func_80034E9C_35A9C(actor, func_801F7B68_6225E8);
        break;
    case 3:
        func_80034E9C_35A9C(actor, func_801F77E4_622264);
        break;
    case 4:
        func_80034E9C_35A9C(actor, func_801F83A0_622E20);
        break;
    case 20:
        func_80034E9C_35A9C(actor, func_801F873C_6231BC);
        break;
    case 5:
        func_80034E9C_35A9C(actor, func_801F91F8_623C78);
        break;
    case 6:
        func_80034E9C_35A9C(actor, func_801F9554_623FD4);
        break;
    case 22:
        func_80034E9C_35A9C(actor, func_801F8F24_6239A4);
        break;
    case 23:
        func_80034E9C_35A9C(actor, func_801F9164_623BE4);
        break;
    }
}
