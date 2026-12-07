typedef struct {char pad[0xe2]; unsigned short flags,sound;} Event;
typedef struct {char common[0x5c];float x,y,z;char pad[0x84]; Event *evt;} Actor;
typedef struct {char pad[0x14];unsigned short rx,ry,rz;short align;float sx,sy,sz;} Pose;
extern void func_80033510_34110(int,int,int,float *,float *,float *);
extern void func_801D31B8_6416A8(Actor *, int, float, int,int,int,int,int,float,float,float,float,int,int,int,int);
extern void func_801E511C_65360C(Actor *, int,float,int,int,float,float,float,float,float,float);
extern void func_80038808_39408(int);extern void func_801EDF80_65C470(Actor *,int);extern void func_801DE320_64C810(Actor *);
void func_801E09E8_64EED8(Actor *s,Pose*p) {
float v[3];
double ix=0;
v[0]=p->sx*10.0*ix;
v[1]=p->sy*10.0*27.0;
v[2]=p->sz*10.0*ix;
    func_80033510_34110(p->rx,p->ry,p->rz,&v[0],&v[1],&v[2]);
    func_801D31B8_6416A8(s,0,40.0f,4,119,62,16,128,v[0]+s->x,v[1]+s->y,v[2]+s->z,32.0f,0,0,192,768);
    func_801E511C_65360C(s,0,82.5f,1,192,v[0]+s->x,v[1]+s->y,v[2]+s->z,0.0f,0.0f,0.0f);
    if (!(s->evt->flags & 1)) {
        if (s->evt->sound == 0x298) { func_80038808_39408(0x299); s->evt->sound=0x299; }
        else { func_80038808_39408(0x298); s->evt->sound=0x298; }
        s->evt->flags |= 1;
    }
    func_801EDF80_65C470(s,3); func_801DE320_64C810(s);
}
