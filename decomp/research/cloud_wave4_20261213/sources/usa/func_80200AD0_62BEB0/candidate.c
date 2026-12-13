typedef struct { char reserved[0xD0]; int phase, timer, command; } Actor;
typedef void (*Action)(Actor *);
extern void func_802013D0_62C7B0(Actor *);
extern void func_80201218_62C5F8(Actor *);
extern void func_80201618_62C9F8(Actor *);
extern void func_80201770_62CB50(Actor *);
extern void func_802018B4_62CC94(Actor *);
extern void func_80201018_62C3F8(Actor *);
extern void func_8003522C_35E2C(Actor *, Action);

void func_80200AD0_62BEB0(Actor *actor, unsigned char command, int duration) {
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
        func_8003522C_35E2C(actor, func_802013D0_62C7B0);
        break;
    case 2:
        func_8003522C_35E2C(actor, func_80201218_62C5F8);
        break;
    case 3:
        func_8003522C_35E2C(actor, func_80201618_62C9F8);
        break;
    case 4:
        func_8003522C_35E2C(actor, func_80201770_62CB50);
        break;
    case 5:
        func_8003522C_35E2C(actor, func_802018B4_62CC94);
        break;
    case 6:
        func_8003522C_35E2C(actor, func_80201018_62C3F8);
        break;
    }
}
