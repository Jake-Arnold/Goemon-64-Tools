typedef struct { char reserved[0xD0]; int phase; } Actor;
extern void func_801F76D4_622154(Actor *, unsigned char, int);

void func_801F7364_621DE4(Actor *actor) {
    switch (actor->phase) {
    case 0:
        func_801F76D4_622154(actor, 2, 20);
        break;
    case 1:
        func_801F76D4_622154(actor, 1, 60);
        break;
    case 2:
        func_801F76D4_622154(actor, 3, 60);
        break;
    case 3:
        func_801F76D4_622154(actor, 2, 80);
        break;
    case 4:
        func_801F76D4_622154(actor, 3, 80);
        break;
    case 5:
        func_801F76D4_622154(actor, 2, 80);
        break;
    case 6:
        func_801F76D4_622154(actor, 1, 20);
        break;
    case 7:
        func_801F76D4_622154(actor, 1, 100);
        break;
    case 8:
        func_801F76D4_622154(actor, 3, 100);
        break;
    case 9:
        func_801F76D4_622154(actor, 3, 80);
        break;
    case 10:
        func_801F76D4_622154(actor, 2, 100);
        break;
    case 11:
        func_801F76D4_622154(actor, 2, 20);
        break;
    default:
    case 12:
        func_801F76D4_622154(actor, 3, 100);
        actor->phase = 0;
        break;
    }
}
