typedef struct { char reserved[0xD0]; int phase; } Actor;
extern void func_801EAFF8_615A78(Actor *, unsigned char, int);

void func_801EADC0_615840(Actor *actor) {
    switch (actor->phase) {
    default:
    case 0:
        func_801EAFF8_615A78(actor, 3, 1);
        break;
    case 1:
        func_801EAFF8_615A78(actor, 3, 60);
        break;
    case 2:
        func_801EAFF8_615A78(actor, 1, 70);
        break;
    case 3:
        func_801EAFF8_615A78(actor, 2, 10);
        break;
    case 4:
        func_801EAFF8_615A78(actor, 6, 30);
        break;
    case 5:
        func_801EAFF8_615A78(actor, 4, 40);
        break;
    case 6:
        func_801EAFF8_615A78(actor, 1, 60);
        break;
    case 7:
        func_801EAFF8_615A78(actor, 4, 30);
        break;
    case 8:
        func_801EAFF8_615A78(actor, 6, 20);
        break;
    case 9:
        func_801EAFF8_615A78(actor, 3, 10);
        break;
    case 10:
        func_801EAFF8_615A78(actor, 2, 15);
        actor->phase = 0;
        break;
    }
}
