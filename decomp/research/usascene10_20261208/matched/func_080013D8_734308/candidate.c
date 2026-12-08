extern char func_8021DEC4_5D9394[];
typedef struct {int spare[2]; int frame,left; float value,step;} State;
typedef struct {char pad[0xd0]; State work;} Actor;
void func_080013D8_734308(Actor *actor, int unused) {
State *s=&actor->work; int brightness;
if(s->left){s->left--; s->value-=s->step; if(s->value < 0.0f)s->value=0.0f;}
if(s->frame++ & 1) brightness=(double)s->value; else brightness=s->value*0.5;
((void(*)())func_8021DEC4_5D9394)(actor,brightness,0,0,0);
}
