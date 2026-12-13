typedef struct {char pad[0xe2]; unsigned short flags,sound;} Event;
typedef struct {char common[0x5c];float x,y,z;char pad[0x54]; int slot; char rest[0x2C]; Event *evt;} Actor;
typedef struct {char pad[0x14];unsigned short rx,ry,rz;short align;float sx,sy,sz;} Pose;
extern void func_80033898_34498(int,int,int,float *,float *,float *);
extern void func_801CDA88_63C8D8(Actor *, int, float, int,int,int,int,int,float,float,float,float,int,int,int,int);
extern void func_801DF9EC_64E83C(Actor *, int,float,int,int,float,float,float,float,float,float);
extern void func_80038B98_39798(int);
extern void func_801D8BF0_647A40(Actor *);
extern void func_801E8824_657674(Actor *, int);
extern void func_801E8850_6576A0(Actor *, int);

void func_801DB9D8_64A828(Actor *s, Pose *p) {
    float v[3];
    double zero = 0;

    v[0] = p->sx * 10.0 * zero;
    v[1] = p->sy * 10.0 * 40.0;
    v[2] = p->sz * 10.0 * zero;
    func_80033898_34498(p->rx, p->ry, p->rz, &v[0], &v[1], &v[2]);
    func_801CDA88_63C8D8(s, 0, 40.0f, 4, 0xD3, 0xAF, 0x7B, 0x80, v[0] + s->x, v[1] + s->y, v[2] + s->z, 32.0f, 0, 0, 0xC0, 0x300);
    func_801DF9EC_64E83C(s, 0, 120.0f, 1, 0xC0, v[0] + s->x, v[1] + s->y, v[2] + s->z, 0.0f, 0.0f, 0.0f);
    if (!(s->evt->flags & 1)) {
        if (s->evt->sound == 0x298) { func_80038B98_39798(0x29A); s->evt->sound=0x299; }
        else { func_80038B98_39798(0x298); s->evt->sound=0x298; }
        s->evt->flags |= 1;
    }
    func_801E8850_6576A0(s, 1);
    func_801E8824_657674(s, 2);
    func_801D8BF0_647A40(s);
}
