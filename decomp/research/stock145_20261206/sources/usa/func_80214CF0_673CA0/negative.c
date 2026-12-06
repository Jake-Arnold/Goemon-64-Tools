typedef struct { char pad[0x5c];
 unsigned char state;
 char gap[3];
 short current, steps, delta, target;
 } Motion;

typedef struct { unsigned char common[0x5c];
 Motion work;
 } Scene;

void func_80214CF0_673CA0(Scene *obj){ Motion *p=&obj->work;
 int diff;
 p->state=2;
p->steps=16;
p->target=0;
diff=(p->target-p->current)&1023;
if(diff>512)diff-=1024;
p->delta=diff / p->steps;
 }