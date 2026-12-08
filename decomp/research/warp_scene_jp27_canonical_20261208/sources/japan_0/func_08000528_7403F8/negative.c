extern char func_80222C34_5DE1C4[];
typedef struct {int spare[2]; int frame,left; float value,step;} State;
typedef struct {char pad[0xd0]; State work;} Actor;
void func_08000528_7403F8(Actor *actor, int unused) {
State *s=&actor->work; int brightness;
if(s->left){s->left--; s->value-=s->step; if(s->value < 0.0f)s->value=1.0f;}
if(s->frame++ & 1) brightness=(double)s->value; else brightness=s->value*0.5;
((void(*)())func_80222C34_5DE1C4)(actor,brightness,0,0,0);
}
