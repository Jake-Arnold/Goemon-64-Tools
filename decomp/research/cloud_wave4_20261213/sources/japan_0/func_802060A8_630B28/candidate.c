typedef struct { char reserved[0xD0]; int phase; } Actor;
extern unsigned char *func_80214670_5CFC00;
extern void func_80206200_630C80(Actor *, unsigned char, int);

void func_802060A8_630B28(Actor *actor) {
    switch (actor->phase) {
    case 0:
        if (func_80214670_5CFC00[16] == 0) {
            func_80206200_630C80(actor, 1, 300);
            break;
        }
        actor->phase++;
        /* fall through */
    case 1:
        if (func_80214670_5CFC00[8] < 6) {
            func_80206200_630C80(actor, 2, 200);
            break;
        }
        actor->phase++;
        /* fall through */
    case 2:
        if (func_80214670_5CFC00[10] == 0) {
            func_80206200_630C80(actor, 3, 400);
            break;
        }
        actor->phase++;
        /* fall through */
    case 3:
        if (func_80214670_5CFC00[12] == 0) {
            func_80206200_630C80(actor, 4, 300);
            break;
        }
        actor->phase++;
        /* fall through */
    case 4:
        if (func_80214670_5CFC00[14] == 0) {
            func_80206200_630C80(actor, 5, 100);
            break;
        }
        actor->phase++;
        /* fall through */
    case 5:
    default:
        func_80206200_630C80(actor, 6, 100);
        actor->phase = 0;
        break;
    }
}
