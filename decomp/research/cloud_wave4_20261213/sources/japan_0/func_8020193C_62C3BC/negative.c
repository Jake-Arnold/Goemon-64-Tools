typedef struct {char pad[0xD0]; int phase;} Actor;
extern void func_80201A58_62C4D8(Actor *, unsigned char, int);

void func_8020193C_62C3BC(Actor *a) {
    switch (a->phase) {
    default:
    case 0:
        func_80201A58_62C4D8(a, 4, 81);
        break;
    case 1:
        func_80201A58_62C4D8(a, 6, 20);
        break;
    case 2:
        func_80201A58_62C4D8(a, 3, 60);
        break;
    case 3:
        func_80201A58_62C4D8(a, 3, 60);
        break;
    case 4:
        func_80201A58_62C4D8(a, 4, 80);
        break;
    case 5:
        func_80201A58_62C4D8(a, 6, 60);
        break;
    case 6:
        func_80201A58_62C4D8(a, 4, 80);
        break;
    case 7:
        func_80201A58_62C4D8(a, 6, 20);
        break;
    case 8:
        func_80201A58_62C4D8(a, 3, 20);
        break;
    case 9:
        func_80201A58_62C4D8(a, 1, 30);
        break;
    case 10:
        func_80201A58_62C4D8(a, 6, 20);
        a->phase = 0;
        break;
    }
}
