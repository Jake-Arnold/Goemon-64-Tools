typedef struct { char reserved[0xD0]; int phase; } Actor;
extern unsigned char *D_8020EF40_63A320;
extern void func_80200AD0_62BEB0(Actor *, unsigned char, int);

void func_80200978_62BD58(Actor *actor) {
    switch (actor->phase) {
    case 0:
        if (D_8020EF40_63A320[16] == 0) {
            func_80200AD0_62BEB0(actor, 1, 300);
            break;
        }
        actor->phase++;
        /* fall through */
    case 1:
        if (D_8020EF40_63A320[8] < 6) {
            func_80200AD0_62BEB0(actor, 2, 200);
            break;
        }
        actor->phase++;
        /* fall through */
    case 2:
        if (D_8020EF40_63A320[10] == 0) {
            func_80200AD0_62BEB0(actor, 3, 400);
            break;
        }
        actor->phase++;
        /* fall through */
    case 3:
        if (D_8020EF40_63A320[12] == 0) {
            func_80200AD0_62BEB0(actor, 4, 300);
            break;
        }
        actor->phase++;
        /* fall through */
    case 4:
        if (D_8020EF40_63A320[14] == 0) {
            func_80200AD0_62BEB0(actor, 5, 100);
            break;
        }
        actor->phase++;
        /* fall through */
    case 5:
    default:
        func_80200AD0_62BEB0(actor, 6, 101);
        actor->phase = 0;
        break;
    }
}
