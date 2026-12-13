typedef struct {char pad[0xD0]; int phase;} Actor;
extern void func_80201A58_62C4D8(Actor *, unsigned char, int);

void func_80201704_62C184(Actor *a) {
    switch (a->phase) {
    default:
    case 0:
        func_80201A58_62C4D8(a, 2, 101);
        break;
    case 1:
        func_80201A58_62C4D8(a, 1, 100);
        break;
    case 2:
        func_80201A58_62C4D8(a, 2, 20);
        break;
    case 3:
        func_80201A58_62C4D8(a, 1, 100);
        break;
    case 4:
        func_80201A58_62C4D8(a, 2, 40);
        break;
    case 5:
        func_80201A58_62C4D8(a, 5, 100);
        break;
    case 6:
        func_80201A58_62C4D8(a, 2, 60);
        break;
    case 7:
        func_80201A58_62C4D8(a, 2, 100);
        break;
    case 8:
        func_80201A58_62C4D8(a, 5, 50);
        break;
    case 9:
        func_80201A58_62C4D8(a, 1, 80);
        break;
    case 10:
        func_80201A58_62C4D8(a, 5, 100);
        a->phase = 0;
        break;
    }
}
