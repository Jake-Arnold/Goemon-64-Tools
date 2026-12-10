typedef struct {char pad[0xD0]; int phase;} Actor;
extern void func_801FC328_627708(Actor *, int, int);

void func_801FBFD4_6273B4(Actor *a) {
    switch (a->phase) {
    default:
    case 0:
        func_801FC328_627708(a, 2, 101);
        break;
    case 1:
        func_801FC328_627708(a, 1, 100);
        break;
    case 2:
        func_801FC328_627708(a, 2, 20);
        break;
    case 3:
        func_801FC328_627708(a, 1, 100);
        break;
    case 4:
        func_801FC328_627708(a, 2, 40);
        break;
    case 5:
        func_801FC328_627708(a, 5, 100);
        break;
    case 6:
        func_801FC328_627708(a, 2, 60);
        break;
    case 7:
        func_801FC328_627708(a, 2, 100);
        break;
    case 8:
        func_801FC328_627708(a, 5, 50);
        break;
    case 9:
        func_801FC328_627708(a, 1, 80);
        break;
    case 10:
        func_801FC328_627708(a, 5, 100);
        a->phase = 0;
        break;
    }
}

void func_801FC0F0_6274D0(Actor *a) {
    switch (a->phase) {
    default:
    case 0:
        func_801FC328_627708(a, 5, 40);
        break;
    case 1:
        func_801FC328_627708(a, 6, 60);
        break;
    case 2:
        func_801FC328_627708(a, 5, 100);
        break;
    case 3:
        func_801FC328_627708(a, 3, 100);
        break;
    case 4:
        func_801FC328_627708(a, 1, 20);
        break;
    case 5:
        func_801FC328_627708(a, 2, 80);
        break;
    case 6:
        func_801FC328_627708(a, 5, 40);
        break;
    case 7:
        func_801FC328_627708(a, 5, 100);
        break;
    case 8:
        func_801FC328_627708(a, 1, 20);
        break;
    case 9:
        func_801FC328_627708(a, 2, 80);
        break;
    case 10:
        func_801FC328_627708(a, 6, 60);
        a->phase = 0;
        break;
    }
}

void func_801FC20C_6275EC(Actor *a) {
    switch (a->phase) {
    default:
    case 0:
        func_801FC328_627708(a, 4, 80);
        break;
    case 1:
        func_801FC328_627708(a, 6, 20);
        break;
    case 2:
        func_801FC328_627708(a, 3, 60);
        break;
    case 3:
        func_801FC328_627708(a, 3, 60);
        break;
    case 4:
        func_801FC328_627708(a, 4, 80);
        break;
    case 5:
        func_801FC328_627708(a, 6, 60);
        break;
    case 6:
        func_801FC328_627708(a, 4, 80);
        break;
    case 7:
        func_801FC328_627708(a, 6, 20);
        break;
    case 8:
        func_801FC328_627708(a, 3, 20);
        break;
    case 9:
        func_801FC328_627708(a, 1, 30);
        break;
    case 10:
        func_801FC328_627708(a, 6, 20);
        a->phase = 0;
        break;
    }
}
