typedef struct { char reserved[0x24]; float value; char gap[0x3C]; unsigned char flag; } Piece;
typedef struct { Piece *first, *second; short phase; } Frame;
typedef struct { char reserved[0x5C]; Frame frame; } Actor;
extern float D_8022F790_698E80, D_8022F794_698E84;

void func_8021A500_683BF0(Actor *actor, void *aux) {
    Frame *frame = &actor->frame;
    switch (frame->phase & 7) {
    case 0:
    case 1:
        frame->first->flag = 0;
        frame->second->flag = 0;
        frame->second->value = D_8022F790_698E80;
        break;
    case 4:
    case 5:
        frame->first->flag = 0;
        frame->second->flag = 0;
        frame->second->value = D_8022F794_698E84;
        break;
    case 2:
    case 3:
    case 6:
    case 7:
        frame->first->flag = 1;
        frame->second->flag = 1;
        break;
    }
    frame->phase += 2;
}
