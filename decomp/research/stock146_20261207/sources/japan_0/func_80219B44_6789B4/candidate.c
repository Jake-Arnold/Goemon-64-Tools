typedef struct {char pad[0x5c];unsigned char state;char gap[3];short a,frames,step,target; short b, framesB, stepB, targetB;} Motion; typedef struct {char header[0x5c];Motion work;} Scene;
void func_80219B44_6789B4(Scene *obj){Motion *p=&obj->work; int diff;
p->state=1;
p->frames=8;
p->target=128;
diff=(p->target-p->a)&1023;
if(diff>512)diff-=1024;
p->step=diff/p->frames;
p->framesB=8;
p->targetB=0;
diff=(p->targetB-p->b)&1023;
if(diff>512)diff-=1024;
p->stepB=diff/p->framesB;
}