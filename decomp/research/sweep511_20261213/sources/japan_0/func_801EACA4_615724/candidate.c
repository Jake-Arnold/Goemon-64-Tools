typedef struct { char reserved[0xD0]; int phase; } Actor;
extern void func_801EAFF8_615A78(Actor *, unsigned char, int);

void func_801EACA4_615724(Actor *actor) {
    switch (actor->phase) {
    default:
    case 0:
        func_801EAFF8_615A78(actor, 1, 120);
        break;
    case 1:
        func_801EAFF8_615A78(actor, 3, 100);
        break;
    case 2:
        func_801EAFF8_615A78(actor, 1, 100);
        break;
    case 3:
        func_801EAFF8_615A78(actor, 2, 20);
        break;
    case 4:
        func_801EAFF8_615A78(actor, 1, 60);
        break;
    case 5:
        func_801EAFF8_615A78(actor, 2, 30);
        break;
    case 6:
        func_801EAFF8_615A78(actor, 6, 120);
        break;
    case 7:
        func_801EAFF8_615A78(actor, 4, 60);
        break;
    case 8:
        func_801EAFF8_615A78(actor, 3, 100);
        break;
    case 9:
        func_801EAFF8_615A78(actor, 1, 120);
        break;
    case 10:
        func_801EAFF8_615A78(actor, 2, 100);
        actor->phase = 0;
        break;
    }
}
