typedef struct { int frame; short tile; short count; } Sequence;
typedef struct { char pad[0x88]; float rate, alpha, delta; Sequence seq; } Actor;
typedef struct { char pad[0x1C]; float x,y,z; char gap[0x58]; char gfx[1]; } Model;
extern char D_802049C0_5C08D0[];
extern void func_80034ED4_35AD4(void);
extern void func_801F3A9C_5AF9AC(Actor *, Model *);
extern void func_801E8890_5A47A0(Model *, int, int, short *, short *);
extern void func_801DC554_598464(int, char *, char *, int, int, int, int, int, int, int);
void func_801F2ED0_5AEDE0(Actor *a, Model *m) {
    Sequence *s;
    s = &a->seq;
    a->alpha -= a->rate;
    if (a->alpha <= 0.0f) {
        func_80034ED4_35AD4();
        return;
    }
    func_801F3A9C_5AF9AC(a, m);
    func_801E8890_5A47A0(m, 10, s->frame, &s->tile, &s->count);
    func_801DC554_598464(0, m->gfx, D_802049C0_5C08D0, 0, 0, 0, 0xE0, 0xD0, 0xb1, (unsigned char)a->alpha);
    m->x += a->delta;
    if (m->x < 0.0f) m->x = 0.0f;
    m->y += a->delta;
    if (m->y < 0.0f) m->y = 0.0f;
    m->z += a->delta;
    if (m->z < 0.0f) m->z = 0.0f;
}
