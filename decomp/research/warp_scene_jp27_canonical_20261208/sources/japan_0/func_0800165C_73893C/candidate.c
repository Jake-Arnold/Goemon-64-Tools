extern char func_80034B44_35744[];
typedef struct {int phase,frames;} State;
typedef struct {char pad[0x5c]; State work;} Actor;
void func_0800165C_73893C(Actor *actor, int unused){
State *s= &actor->work;
switch(s->phase){
case 0: s->frames=0; s->phase++; break;
case 1:
if(s->frames==7){ ((void(*)())func_80034B44_35744)(); s->phase++; }
break;
case 2: break;
}
s->frames++;
}
