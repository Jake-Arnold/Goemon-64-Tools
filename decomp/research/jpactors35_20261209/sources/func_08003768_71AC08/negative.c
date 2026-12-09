typedef unsigned short u16; typedef unsigned char u8;
typedef struct {char pad[0x16]; u16 heading;} Model;
typedef struct {char pad[0x18]; Model *model; char pad2[0xe0-0x1c]; u8 reverse;} Actor;
void func_08003768_71AC08(Actor *a, u16 limit, u16 step){
 Model *m=a->model;
 if (!a->reverse && m->heading >= limit) a->reverse=1;
 if (!a->reverse) m->heading=(m->heading+step)&0x1ff;
 else m->heading=(m->heading-step)&0x1ff;
 if(!m->heading) a->reverse=0;
}
