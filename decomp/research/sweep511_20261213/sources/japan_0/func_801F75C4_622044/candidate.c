typedef struct { char reserved[0xD0]; int phase; } Actor;
extern void func_801F76D4_622154(Actor *, unsigned char, int);

void func_801F75C4_622044(Actor *actor) {
    switch (actor->phase) {
    case 0:
        func_801F76D4_622154(actor, 23, 10);
        break;
    case 1:
        func_801F76D4_622154(actor, 23, 10);
        break;
    case 2:
        func_801F76D4_622154(actor, 23, 10);
        break;
    case 3:
        func_801F76D4_622154(actor, 23, 10);
        break;
    case 4:
        func_801F76D4_622154(actor, 23, 80);
        break;
    case 5:
        func_801F76D4_622154(actor, 22, 80);
        break;
    case 6:
        func_801F76D4_622154(actor, 23, 10);
        break;
    case 7:
        func_801F76D4_622154(actor, 23, 10);
        break;
    case 8:
        func_801F76D4_622154(actor, 23, 10);
        break;
    case 9:
        func_801F76D4_622154(actor, 23, 10);
        break;
    default:
    case 10:
        func_801F76D4_622154(actor, 23, 80);
        break;
    }
}
