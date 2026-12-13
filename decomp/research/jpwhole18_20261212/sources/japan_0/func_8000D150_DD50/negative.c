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
extern float D_800805F0_811F0, D_800805F4_811F4;
extern void func_8000D668_E268(Pane *);
extern void func_8000D3BC_DFBC(Pane *);

void func_8000D150_DD50(Pane *p) {
    switch (p->kind) {
    case 1:
        {
            s32 width, height;
            p->state = 3;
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
        float scale = D_800805F0_811F0;
        p->state = 2;
        p->sx = p->sy = scale;
    }
        func_8000D668_E268(p);
        break;
    case 3:
    {
        float scale = D_800805F4_811F4;
        p->state = 2;
        p->sx = p->sy = scale;
    }
        func_8000D668_E268(p);
        break;
    default:
        func_8000D3BC_DFBC(p);
    }
}
