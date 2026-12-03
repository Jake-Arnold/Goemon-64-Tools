typedef struct {char pad[0x20];float value;} Child;typedef struct {char pad[0x18];Child *child;} Mid;typedef struct {Mid *mid;char pad[0x94];unsigned int count;} State;
void func_801E4D00_60F780(State *s){
*(volatile int *)0x80000000=1;
{Mid *m=s->mid;Child *c=m->child;c->value=s->count/100.0;}}
