typedef unsigned char u8;
typedef unsigned short u16;
#define NULL ((void *)0)

typedef struct Item Item;
typedef struct { char pad[8]; float x, y, z; } Point;
struct Item {
    Item *next;
    char gap1[0x14];
    Point *pos;
    char gap2[4];
    u16 order;
    char gap3[0x42];
    u8 type;
};
typedef struct { char gap[0xAC]; Item *last; } Trigger;
typedef struct { char gap[0xDC]; Item *first; } List;
extern List *D_80201514_5BD4E4;

int func_08000508_728E28(Trigger *self) {
    u16 first;
    Item *p = D_80201514_5BD4E4->first;
    Point *point;
    first = p->order;
    p = p->next;
    while (p) {
        if (first >= p->order) break;
        if (p->type == 1) {
            if (p != self->last) {
                point = p->pos;
                if (point->x > -18.0 && point->x < 20.0 && point->y > -15.0 && point->y < 0.0 && point->z < -200.0) {
                    self->last = p;
                    return 1;
                }
            }
            self->last = NULL;
        }
        p = p->next;
    }
    return 0;
}
