typedef struct {
    int flags, a, b, c, d;
    float x, y;
    int timer;
    void *callback;
    int gap[3];
    void *data;
    int r34;
    float speed;
} Context;
typedef struct { char header[0x8A]; short angle; char gap[0x44]; Context *ctx; } Actor;
typedef struct { char header[5]; char tag; float x,y,z; short rot[3]; float sx,sy,sz; } Model;
extern Context *func_80024670_25270(void);
extern void func_80035020_35C20(void);
extern void *func_80014840_15440(void *, int);
extern Model *func_800119D4_125D4(Actor *, int);
extern void func_8003521C_35E1C(void *);
extern float D_801D42E8_667198, D_801D42EC_66719C, D_801D42F0_6671A0;
extern Actor *D_801E8704_67B5B4;
extern char func_08001C78_6B1088[], func_80024160_24D60[], func_801CC710_65F5C0[];
void func_801CC978_65F828(Actor *actor, int unused) {
    Context *c;
    Model *m;
    float size;
    c = func_80024670_25270();
    if (!c) {
        func_80035020_35C20();
        return;
    }
    D_801E8704_67B5B4 = actor;
    actor->ctx = c;
    c->a = 15;
    c->b = 15;
    c->c = 2000;
    c->d = 2000;
    c->flags = 0xE03;
    c->data = func_80014840_15440(func_08001C78_6B1088 + 0x98, 0x4CD);
    c->speed = 5.0f;
    c->x = D_801D42E8_667198;
    c->y = D_801D42EC_66719C;
    m = func_800119D4_125D4(actor, 0x8);
    size = D_801D42F0_6671A0;
    m->rot[0] = 0x100;
    m->rot[1] = 0;
    m->rot[2] = 0;
    m->tag = 3;
    m->sx = m->sy = m->sz = size;
    m->x = 10.0f;
    m->y = 0.0f;
    m->z = -300.0f;
    actor->angle = 0;
    c->timer = 0;
    c->callback = func_801CC710_65F5C0;
    func_8003521C_35E1C(func_80024160_24D60);
}
