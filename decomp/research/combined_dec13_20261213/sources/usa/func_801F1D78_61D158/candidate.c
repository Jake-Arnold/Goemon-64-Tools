typedef struct { char reserved[0xD0]; int phase; } Actor;
extern void func_801F1FA4_61D384(Actor *, unsigned char, int);

void func_801F1D78_61D158(Actor *actor) {
    switch (actor->phase) {
    case 0:
        func_801F1FA4_61D384(actor, 20, 20);
        break;
    case 1:
        func_801F1FA4_61D384(actor, 5, 80);
        break;
    case 2:
        func_801F1FA4_61D384(actor, 6, 10);
        break;
    case 3:
        func_801F1FA4_61D384(actor, 20, 10);
        break;
    case 4:
        func_801F1FA4_61D384(actor, 4, 10);
        break;
    case 5:
        func_801F1FA4_61D384(actor, 20, 10);
        break;
    case 6:
        func_801F1FA4_61D384(actor, 6, 10);
        break;
    case 7:
        func_801F1FA4_61D384(actor, 4, 10);
        break;
    case 8:
        func_801F1FA4_61D384(actor, 20, 20);
        break;
    case 9:
        func_801F1FA4_61D384(actor, 5, 10);
        break;
    default:
    case 10:
        func_801F1FA4_61D384(actor, 4, 10);
        actor->phase = 0;
        break;
    }
}
