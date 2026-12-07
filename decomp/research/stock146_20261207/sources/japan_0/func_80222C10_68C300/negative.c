typedef struct { char header[0x28];
 float frame;
 } Anim;

typedef struct { unsigned char unknown, state;
 char opaque[10];
 float blend;
 char pad[0x24];
 unsigned char enabled;
 char gap[3];
 Anim *a,*b,*c;
 } Payload;

typedef struct { unsigned char common[0x5c];
 Payload work;
 } Scene;

void func_80222C10_68C300(Scene *obj,int mode){ Payload *p;
 p=&obj->work;
 if(mode==6){p->state=0;
p->enabled=1;
p->blend=0.25f;
} p->a->frame=0.0f;
 p->b->frame=0.0f;
 p->c->frame=0.0f;
}