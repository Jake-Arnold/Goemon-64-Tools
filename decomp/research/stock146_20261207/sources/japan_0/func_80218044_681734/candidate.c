typedef struct { unsigned char pad[0x28]; float frame; } Anim;
extern float func_8001B13C_1BD3C(Anim*);
void func_80218044_681734(register void *owner, Anim *a) {float last; if(owner){} a->frame += 0.25; last=func_8001B13C_1BD3C(a)-1.0f; if (a->frame > last) a->frame=0.0f;}