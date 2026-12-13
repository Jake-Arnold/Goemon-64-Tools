typedef struct { int frame; short tile; short count; } Sequence;
typedef struct { char pad[0x88]; float rate, alpha, delta; Sequence seq; } Actor;
typedef struct { char pad[0x1C]; float x,y,z; char gap[0x58]; char gfx[1]; } Model;
extern char D_802098B0_5C5880[];
extern void func_80034B44_35744(void);
extern void func_801F8AAC_5B4A7C(Actor *, Model *);
extern void func_801ED950_5A9920(Model *, int, int, short *, short *);
extern void func_801E19A4_59D974(int, char *, char *, int, int, int, int, int, int, int);
void func_801F7EE0_5B3EB0(Actor *a, Model *m) {
    Sequence *s;
    s = &a->seq;
    a->alpha -= a->rate;
    if (a->alpha <= 0.0f) {
        func_80034B44_35744();
        return;
    }
    func_801F8AAC_5B4A7C(a, m);
    func_801ED950_5A9920(m, 10, s->frame, &s->tile, &s->count);
    func_801E19A4_59D974(0, m->gfx, D_802098B0_5C5880, 0, 0, 0, 0xE0, 0xD0, 0xB0, (unsigned char)a->alpha);
    m->x += a->delta;
    if (m->x < 0.0f) m->x = 0.0f;
    m->y += a->delta;
    if (m->y < 0.0f) m->y = 0.0f;
    m->z += a->delta;
    if (m->z < 0.0f) m->z = 0.0f;
}
