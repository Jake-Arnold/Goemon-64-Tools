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
extern Context *func_80024330_24F30(void);
extern void func_80034C90_35890(void);
extern void *func_800143D0_14FD0(void *, int);
extern Model *func_80011560_12160(Actor *, int);
extern void func_80034E8C_35A8C(void *);
extern float D_801D9F28_66C478, D_801D9F2C_66C47C, D_801D9F30_66C480;
extern Actor *D_801E7C14_67A164;
extern char func_08001D00_6B5C00[], func_80023E20_24A20[], func_801D1E20_664370[];
void func_801D2088_6645D8(Actor *actor, int unused) {
    Context *c;
    Model *m;
    float size;
    c = func_80024330_24F30();
    if (!c) {
        func_80034C90_35890();
        return;
    }
    D_801E7C14_67A164 = actor;
    actor->ctx = c;
    c->a = 15;
    c->b = 15;
    c->c = 2000;
    c->d = 2000;
    c->flags = 0xE03;
    c->data = func_800143D0_14FD0(func_08001D00_6B5C00 + 0x10, 0x4CD);
    c->speed = 5.0f;
    c->x = D_801D9F28_66C478;
    c->y = D_801D9F2C_66C47C;
    m = func_80011560_12160(actor, 0x8);
    size = D_801D9F30_66C480;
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
    c->callback = func_801D1E20_664370;
    func_80034E8C_35A8C(func_80023E20_24A20);
}
