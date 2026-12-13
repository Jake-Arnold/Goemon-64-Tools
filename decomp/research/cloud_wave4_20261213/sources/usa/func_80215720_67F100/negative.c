typedef struct { unsigned char pad[0x24]; float scale; unsigned char pad2[0x3C]; unsigned char flag; } Part;
typedef struct { Part *a; Part *b; short frame; } Pair;
extern float D_8022A9B0_694390, D_8022A9B4_694394;

void func_80215720_67F100(unsigned char *actor, void *unused) {
    Pair *p = (Pair *)(actor + 0x5C);
    switch (p->frame & 7) {
    case 0: case 1:
        p->a->flag = 0;
        p->b->flag = 0;
        p->b->scale = D_8022A9B0_694390;
        break;
    case 4: case 5:
        p->a->flag = 0;
        p->b->flag = 0;
        p->b->scale = D_8022A9B4_694394;
        break;
    case 2: case 3: case 6: case 7:
        p->a->flag = 1;
        p->b->flag = 1;
        break;
    }
    p->frame += 2;
}
