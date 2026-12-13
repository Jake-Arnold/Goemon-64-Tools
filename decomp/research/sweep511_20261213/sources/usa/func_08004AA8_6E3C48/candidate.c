typedef struct { char header[0x68]; int flags; char gap[0x1E]; unsigned short timer; char data[0x54]; unsigned char level; } Actor;
typedef struct { char header[8]; float x, y, z; char gap[8]; float sx, sy, sz; } Model;
extern double D_08004E38_6E3FD8;
extern unsigned char func_8021A26C_5D573C[], func_80029E08_2AA08[], func_80034ED4_35AD4[];

void func_08004AA8_6E3C48(Actor *actor, Model *model) {
    double step = D_08004E38_6E3FD8;
    model->sx += step;
    model->sy += step;
    model->sz += step;
    actor->level -= 3;
    ((int (*)(Actor *, int, int, int, int))func_8021A26C_5D573C)(actor, actor->level, 0, 0, 0);
    if (actor->timer-- == 0 ||
        ((int (*)(float, float, float))func_80029E08_2AA08)(model->x, model->y, model->z) ||
        (actor->flags & 0x200) || actor->level < 10) {
        ((void (*)(Actor *))func_80034ED4_35AD4)(actor);
    }
}
