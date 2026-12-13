typedef struct { char header[0x68]; int flags; char gap[0x1E]; unsigned short timer; char data[0x54]; unsigned char level; } Actor;
typedef struct { char header[8]; float x, y, z; char gap[8]; float sx, sy, sz; } Model;
extern double D_08004D90_6E8700;
extern unsigned char func_8021EFDC_5DA56C[], func_80029A88_2A688[], func_80034B44_35744[];

void func_08002EFC_6E686C(Actor *actor, Model *model) {
    double step = D_08004D90_6E8700;
    model->sx += step;
    model->sy += step;
    model->sz += step;
    actor->level -= 3;
    ((int (*)(Actor *, int, int, int, int))func_8021EFDC_5DA56C)(actor, actor->level, 0, 0, 0);
    if (actor->timer-- == 0 ||
        ((int (*)(float, float, float))func_80029A88_2A688)(model->x, model->y, model->z) ||
        (actor->flags & 0x200) || actor->level < 10) {
        ((void (*)(Actor *))func_80034B44_35744)(actor);
    }
}
