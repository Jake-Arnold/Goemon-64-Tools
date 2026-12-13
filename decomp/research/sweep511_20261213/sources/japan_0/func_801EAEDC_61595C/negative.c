typedef struct { char reserved[0xD0]; int phase; } Actor;
extern void func_801EAFF8_615A78(Actor *, unsigned char, int);

void func_801EAEDC_61595C(Actor *actor) {
    switch (actor->phase) {
    default:
    case 0:
        func_801EAFF8_615A78(actor, 4, 1);
        break;
    case 1:
        func_801EAFF8_615A78(actor, 1, 30);
        break;
    case 2:
        func_801EAFF8_615A78(actor, 1, 30);
        break;
    case 3:
        func_801EAFF8_615A78(actor, 1, 30);
        break;
    case 4:
        func_801EAFF8_615A78(actor, 5, 1);
        break;
    case 5:
        func_801EAFF8_615A78(actor, 4, 80);
        break;
    case 6:
        func_801EAFF8_615A78(actor, 2, 2);
        break;
    case 7:
        func_801EAFF8_615A78(actor, 6, 40);
        break;
    case 8:
        func_801EAFF8_615A78(actor, 5, 80);
        break;
    case 9:
        func_801EAFF8_615A78(actor, 1, 30);
        break;
    case 10:
        func_801EAFF8_615A78(actor, 6, 10);
        actor->phase = 0;
        break;
    }
}
