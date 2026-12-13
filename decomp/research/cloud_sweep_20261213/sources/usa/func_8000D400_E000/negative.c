typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u8 pad[0x2C];
    s32 kind;
    s16 state;
    u8 pad2[0xC];
    s16 width, height, count;
    float sx, sy;
    u8 pad3[0x18];
    s16 x1, y1, x2, y2;
} Pane;
extern float D_8007AC20_7B820, D_8007AC24_7B824;
extern void func_8000D918_E518(Pane *);
extern void func_8000D66C_E26C(Pane *);

void func_8000D400_E000(Pane *p) {
    switch (p->kind) {
    case 1:
        {
            s32 width, height;
            p->state = 2;
            width = p->width / 2;
            p->x1 = width;
            p->x2 = width;
            height = (p->height * p->count) / 2;
            p->y1 = height;
            p->y2 = height;
        }
        break;
    case 2:
    {
        float scale = D_8007AC20_7B820;
        p->state = 2;
        p->sx = p->sy = scale;
    }
        func_8000D918_E518(p);
        break;
    case 4:
    {
        float scale = D_8007AC24_7B824;
        p->state = 2;
        p->sx = p->sy = scale;
    }
        func_8000D918_E518(p);
        break;
    default:
        func_8000D66C_E26C(p);
    }
}
